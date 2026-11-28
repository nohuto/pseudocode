/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x1805291C8
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180529510 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMNEnumQueueItem_CreateInstance(__int64 **a1, struct CQueueItem **a2)
{
  unsigned int v2; // ebx
  char *v5; // rax
  char *v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    *(_WORD *)(v5 + 17) = 0;
    v5[19] = 0;
    *((_QWORD *)v5 + 4) = 0LL;
    v5[16] = 1;
    *((_DWORD *)v5 + 5) = 1;
    *(_QWORD *)v5 = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
    *((_QWORD *)v5 + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      v7 = *a1;
      if ( *a1 )
      {
        v8 = *v7;
        *v7 = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      *((_DWORD *)v6 + 8) = *((_DWORD *)a1 + 2);
      *((_QWORD *)v6 + 3) = v8;
    }
    v9 = *(_QWORD *)v6;
    *a2 = (struct CQueueItem *)v6;
    (*(void (__fastcall **)(char *))(v9 + 8))(v6);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
