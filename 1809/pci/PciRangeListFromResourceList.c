/*
 * XREFs of PciRangeListFromResourceList @ 0x1C0037AF0
 * Callers:
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 *     PciProgramIoArbiter @ 0x1C003796C (PciProgramIoArbiter.c)
 *     PciProgramMemoryArbiter @ 0x1C0054B88 (PciProgramMemoryArbiter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciRangeListFromResourceList(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        PRTL_RANGE_LIST InvertedRangeList)
{
  __int64 v6; // rdi
  unsigned __int8 *v9; // rdi
  int v10; // eax
  int v11; // ecx
  NTSTATUS v12; // ebp
  __int64 v14; // rdx
  ULONGLONG v15; // rcx
  unsigned int v16; // eax
  __int16 v17; // ax
  ULONGLONG v18; // rax
  ULONGLONG v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  struct _RTL_RANGE_LIST RangeList; // [rsp+48h] [rbp-50h] BYREF
  ULONGLONG Start; // [rsp+B0h] [rbp+18h] BYREF

  v6 = a4;
  RtlInitializeRangeList(&RangeList);
  v9 = &a3[20 * v6];
  if ( a3 >= v9 )
  {
LABEL_5:
    v12 = RtlInvertRangeList(InvertedRangeList, &RangeList);
  }
  else
  {
    while ( 1 )
    {
      v10 = *a3;
      v11 = *(_DWORD *)(a2 + 32);
      if ( v10 == v11 || (_BYTE)v10 == 7 && v11 == 3 )
      {
        v12 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, __int64 *))(a2 + 136))(a3, &Start, &v20);
        if ( v12 < 0 )
          goto LABEL_6;
        if ( v20 )
        {
          v12 = RtlAddRange(&RangeList, Start, Start + v20 - 1, 0, 3u, 0LL, 0LL);
          if ( v12 < 0 )
            goto LABEL_6;
          v14 = v20;
          v15 = Start;
          if ( ((*a3 - 3) & 0xFB) == 0 )
          {
            if ( Start > 0xFFFFFFFF )
            {
              v18 = *(_QWORD *)(a1 + 664);
              if ( !v18 || Start < v18 )
                *(_QWORD *)(a1 + 664) = Start;
              *(_QWORD *)(a1 + 672) += v14;
            }
            else
            {
              v16 = *(_DWORD *)(a1 + 656);
              if ( !v16 || (unsigned int)Start < v16 )
                *(_DWORD *)(a1 + 656) = Start;
              *(_DWORD *)(a1 + 660) += v14;
            }
          }
          if ( *a3 == 1 )
          {
            v17 = *((_WORD *)a3 + 1);
            if ( (v17 & 0xC) != 0 )
            {
              v19 = (v17 & 4) != 0 ? v15 + 1024 : v15 + 4096;
              Start = v19;
              if ( v19 < 0x10000 )
                break;
            }
          }
        }
      }
LABEL_4:
      a3 += 20;
      if ( a3 >= v9 )
        goto LABEL_5;
    }
    while ( 1 )
    {
      v12 = RtlAddRange(&RangeList, v19, v19 + v14 - 1, 0, 3u, 0LL, 0LL);
      if ( v12 < 0 )
        break;
      if ( (a3[2] & 4) != 0 )
        v19 = Start + 1024;
      else
        v19 = Start + 4096;
      Start = v19;
      if ( v19 >= 0x10000 )
        goto LABEL_4;
      v14 = v20;
    }
  }
LABEL_6:
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v12;
}
