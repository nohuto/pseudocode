/*
 * XREFs of PciRangeListFromResourceList @ 0x1C004D398
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C004CE94 (PciProgramMemoryArbiter.c)
 *     PciProgramIoArbiter @ 0x1C004D210 (PciProgramIoArbiter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciRangeListFromResourceList(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        PRTL_RANGE_LIST InvertedRangeList)
{
  __int64 v5; // rbx
  unsigned __int8 *v8; // rsi
  int v9; // eax
  int v10; // ecx
  NTSTATUS v11; // ebx
  __int16 v13; // ax
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Start; // [rsp+80h] [rbp+20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  Start = 0LL;
  v18 = 0LL;
  memset(&RangeList, 0, sizeof(RangeList));
  v5 = a4;
  RtlInitializeRangeList(&RangeList);
  v8 = &a3[20 * v5];
  while ( 1 )
  {
    if ( a3 >= v8 )
    {
      v11 = RtlInvertRangeList(InvertedRangeList, &RangeList);
      goto LABEL_7;
    }
    v9 = *a3;
    v10 = *(_DWORD *)(a2 + 32);
    if ( v9 == v10 || (_BYTE)v9 == 7 && v10 == 3 )
    {
      v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, __int64 *))(a2 + 136))(a3, &Start, &v18);
      if ( v11 < 0 )
        goto LABEL_7;
      if ( v18 )
      {
        v11 = RtlAddRange(&RangeList, Start, Start + v18 - 1, 0, 3u, 0LL, 0LL);
        if ( v11 < 0 )
          goto LABEL_7;
        if ( *a3 == 1 )
        {
          v13 = *((_WORD *)a3 + 1);
          if ( (v13 & 0xC) != 0 )
          {
            v14 = (v13 & 4) != 0 ? Start + 1024 : Start + 4096;
            Start = v14;
            if ( v14 < 0x10000 )
              break;
          }
        }
      }
    }
LABEL_5:
    a3 += 20;
  }
  v15 = v14;
  while ( 1 )
  {
    v11 = RtlAddRange(&RangeList, v14, v15 + v18 - 1, 0, 3u, 0LL, 0LL);
    if ( v11 < 0 )
      break;
    if ( (a3[2] & 4) != 0 )
      v14 = Start + 1024;
    else
      v14 = Start + 4096;
    Start = v14;
    v15 = v14;
    if ( v14 >= 0x10000 )
      goto LABEL_5;
  }
LABEL_7:
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v11;
}
