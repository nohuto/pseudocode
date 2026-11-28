/*
 * XREFs of ?s_CreateInstance@CCPLSearchTarget@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7464
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x1800F7450 (CCPLSearchTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1800F7580 (-Release@CCPLSearchTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CCPLSearchTarget::s_CreateInstance(IID *riid, void **ppv)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    v4[1] = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CCPLSearchTarget::QueryInterface'::`2'::qit, riid, ppv);
    CCPLSearchTarget::Release((CCPLSearchTarget *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
