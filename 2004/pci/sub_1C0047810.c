/*
 * XREFs of sub_1C0047810 @ 0x1C0047810
 * Callers:
 *     sub_1C0049F68 @ 0x1C0049F68 (sub_1C0049F68.c)
 *     sub_1C004A07C @ 0x1C004A07C (sub_1C004A07C.c)
 *     sub_1C004A210 @ 0x1C004A210 (sub_1C004A210.c)
 * Callees:
 *     RtlInitializeRangeList @ 0x1C000F19D (RtlInitializeRangeList.c)
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 */

__int64 __fastcall sub_1C0047810(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  struct _KEVENT *PoolWithTag; // rax
  PVOID v8; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  struct _KEVENT *v11; // rax
  __int64 v12; // rdx
  bool v13; // zf
  int v14; // edi
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx

  *(_QWORD *)(a1 + 320) = a2;
  *(_DWORD *)a1 = 1935831617;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x4D627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  if ( PoolWithTag )
  {
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 1u);
    v8 = ExAllocatePoolWithTag(PagedPool, 0x1000uLL, 0x41627241u);
    *(_QWORD *)(a1 + 112) = v8;
    if ( v8 )
    {
      *(_DWORD *)(a1 + 104) = 4096;
      v9 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x52627241u);
      *(_QWORD *)(a1 + 40) = v9;
      if ( v9 )
      {
        v10 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x52627241u);
        *(_QWORD *)(a1 + 48) = v10;
        if ( v10 )
        {
          RtlInitializeRangeList(*(PRTL_RANGE_LIST *)(a1 + 40));
          RtlInitializeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
          *(_BYTE *)(a1 + 296) = 0;
          v11 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x4D627241u);
          *(_QWORD *)(a1 + 304) = v11;
          if ( v11 )
          {
            KeInitializeEvent(v11, NotificationEvent, 1u);
            v13 = *(_QWORD *)(a1 + 152) == 0LL;
            *(_QWORD *)(a1 + 24) = L"Pci";
            *(_QWORD *)(a1 + 16) = a4;
            *(_DWORD *)(a1 + 32) = a3;
            if ( v13 )
              *(_QWORD *)(a1 + 152) = sub_1C004F6C0;
            if ( !*(_QWORD *)(a1 + 160) )
              *(_QWORD *)(a1 + 160) = sub_1C006E2B0;
            if ( !*(_QWORD *)(a1 + 168) )
              *(_QWORD *)(a1 + 168) = sub_1C0054750;
            if ( !*(_QWORD *)(a1 + 176) )
              *(_QWORD *)(a1 + 176) = ArbRollbackAllocation;
            if ( !*(_QWORD *)(a1 + 208) )
              *(_QWORD *)(a1 + 208) = sub_1C003E150;
            if ( !*(_QWORD *)(a1 + 224) )
              *(_QWORD *)(a1 + 224) = sub_1C003E160;
            if ( !*(_QWORD *)(a1 + 232) )
              *(_QWORD *)(a1 + 232) = sub_1C0051DD0;
            if ( !*(_QWORD *)(a1 + 240) )
              *(_QWORD *)(a1 + 240) = sub_1C004FB50;
            if ( !*(_QWORD *)(a1 + 248) )
              *(_QWORD *)(a1 + 248) = &sub_1C0051800;
            if ( !*(_QWORD *)(a1 + 256) )
              *(_QWORD *)(a1 + 256) = sub_1C0052180;
            if ( !*(_QWORD *)(a1 + 264) )
              *(_QWORD *)(a1 + 264) = sub_1C006DB10;
            if ( !*(_QWORD *)(a1 + 272) )
              *(_QWORD *)(a1 + 272) = sub_1C006DE20;
            if ( !*(_QWORD *)(a1 + 184) )
              *(_QWORD *)(a1 + 184) = sub_1C0043AD0;
            if ( !*(_QWORD *)(a1 + 200) )
              *(_QWORD *)(a1 + 200) = sub_1C006DEF0;
            if ( !*(_QWORD *)(a1 + 192) )
              *(_QWORD *)(a1 + 192) = sub_1C003E160;
            if ( !*(_QWORD *)(a1 + 216) )
              *(_QWORD *)(a1 + 216) = sub_1C006E4B0;
            if ( !*(_QWORD *)(a1 + 280) )
              *(_QWORD *)(a1 + 280) = &sub_1C006DCB0;
            if ( !*(_QWORD *)(a1 + 288) )
              *(_QWORD *)(a1 + 288) = sub_1C0054C20;
            v14 = sub_1C0045150(a1, v12, (__int64)L"Pci");
            if ( v14 >= 0 )
              return 0LL;
          }
          else
          {
            v14 = -1073741670;
          }
        }
        else
        {
          v14 = -1073741670;
        }
      }
      else
      {
        v14 = -1073741670;
      }
    }
    else
    {
      v14 = -1073741670;
    }
  }
  else
  {
    v14 = -1073741670;
  }
  v16 = *(void **)(a1 + 8);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  v17 = *(void **)(a1 + 304);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  v18 = *(void **)(a1 + 40);
  if ( v18 )
    ExFreePoolWithTag(v18, 0);
  v19 = *(void **)(a1 + 48);
  if ( v19 )
    ExFreePoolWithTag(v19, 0);
  v20 = *(void **)(a1 + 112);
  if ( v20 )
    ExFreePoolWithTag(v20, 0);
  return (unsigned int)v14;
}
