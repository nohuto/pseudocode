/*
 * XREFs of CMergedFolder_CreateInstance @ 0x180333020
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x180326D20 (--0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z.c)
 */

__int64 __fastcall CMergedFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CMergedFolder *v6; // rax
  CMergedFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMergedFolder *)DirectUI::HAllocAndZero((DirectUI *)0xA8);
  if ( v6 )
    v7 = CMergedFolder::CMergedFolder(v6, 0LL, &CLSID_MergedFolder, 0);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CMergedFolder *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
