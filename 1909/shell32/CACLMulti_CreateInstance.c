/*
 * XREFs of CACLMulti_CreateInstance @ 0x1800FDB20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1800FDC00 (-Release@CACLMulti@@UEAAKXZ.c)
 */

__int64 __fastcall CACLMulti_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = &CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = &CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = &CACLMulti::`vftable'{for `IACList'};
    v5[3] = &CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = &CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180578A00, a2, a3);
    CACLMulti::Release((CACLMulti *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
