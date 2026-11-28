/*
 * XREFs of CShellUrl_CreateInstance @ 0x180305E80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180107B80 (-Release@CShellUrl@@UEAAKXZ.c)
 */

__int64 __fastcall CShellUrl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // edx

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x78);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[9] = 0LL;
    v5[14] = 0LL;
    *v5 = &CShellUrl::`vftable';
    *((_DWORD *)v5 + 2) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805804D0, a2, a3);
    CShellUrl::Release((CShellUrl *)v6, v8);
  }
  return v7;
}
