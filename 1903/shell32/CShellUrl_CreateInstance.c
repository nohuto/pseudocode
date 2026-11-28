/*
 * XREFs of CShellUrl_CreateInstance @ 0x18030C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800D19D0 (-Release@CShellUrl@@UEAAKXZ.c)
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
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180582F20, a2, a3);
    CShellUrl::Release((CShellUrl *)v6, v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
