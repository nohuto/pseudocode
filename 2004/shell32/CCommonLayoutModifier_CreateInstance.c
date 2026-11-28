/*
 * XREFs of CCommonLayoutModifier_CreateInstance @ 0x1800AF920
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x1800AF9C0 (-Release@CCommonLayoutModifier@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonLayoutModifier_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = &CCommonLayoutModifier::`vftable'{for `ICommonLayoutModifier'};
    v6[1] = &CCommonLayoutModifier::`vftable'{for `ILayoutModifier'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180598840, a2, a3);
    CCommonLayoutModifier::Release((CCommonLayoutModifier *)v7);
  }
  return v5;
}
