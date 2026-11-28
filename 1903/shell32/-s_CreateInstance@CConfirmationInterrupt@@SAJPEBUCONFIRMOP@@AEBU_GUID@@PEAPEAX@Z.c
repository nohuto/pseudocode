/*
 * XREFs of ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9E68
 * Callers:
 *     SHELL32_CreateConfirmationInterrupt @ 0x18027B130 (SHELL32_CreateConfirmationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1803B55E0 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803B81BC (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::s_CreateInstance(const struct CONFIRMOP *a1, IID *riid, void **ppv)
{
  CConfirmationInterrupt *v6; // rax
  CConfirmationInterrupt *v7; // rbx
  HRESULT v8; // edi

  *ppv = 0LL;
  v6 = (CConfirmationInterrupt *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 14) = 0;
    *(_QWORD *)v6 = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
    *((_QWORD *)v6 + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
    *((_DWORD *)v6 + 9) = 8;
    *((_DWORD *)v6 + 10) = 8;
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CConfirmationInterrupt::_Initialize(v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &`CConfirmationInterrupt::QueryInterface'::`2'::qit, riid, ppv);
    CConfirmationInterrupt::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
