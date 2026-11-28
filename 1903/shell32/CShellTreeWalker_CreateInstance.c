/*
 * XREFs of CShellTreeWalker_CreateInstance @ 0x18035BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellTreeWalker_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x2A0);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CShellTreeWalker::`vftable';
    *((_QWORD *)v6 + 7) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
