/*
 * XREFs of CAppSuggestedLocationsFolder_CreateInstance @ 0x180006AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAppSuggestedLocationsFolder@@QEAA@XZ @ 0x180006B44 (--0CAppSuggestedLocationsFolder@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder_CreateInstance(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  CAppSuggestedLocationsFolder *v5; // rax
  CAppSuggestedLocationsFolder *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CAppSuggestedLocationsFolder *)DirectUI::HAllocAndZero((DirectUI *)0x78, a2);
  if ( v5 )
    v6 = CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(v5);
  else
    v6 = 0LL;
  if ( !v6 )
    return 2147942414LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, unsigned __int64, _QWORD *))v6 + 3))(*((_QWORD *)v6 + 3), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 3) + 16LL))(*((_QWORD *)v6 + 3));
  return v7;
}
