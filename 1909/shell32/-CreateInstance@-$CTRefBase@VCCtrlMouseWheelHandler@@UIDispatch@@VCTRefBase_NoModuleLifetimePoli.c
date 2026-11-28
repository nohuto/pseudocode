/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180387AC0
 * Callers:
 *     CCtrlMouseWheelHandler_CreateInstance @ 0x18038AE30 (CCtrlMouseWheelHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x1802CE840 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  void *v4; // rdi
  HRESULT v5; // ebx
  LPVOID v6; // rax

  *ppv = 0LL;
  v4 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    *((_QWORD *)v6 + 2) = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
    v4 = v6;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v5 = QISearch(v4, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CEnumExplorerCommandOverDPA::Release((CEnumExplorerCommandOverDPA *)v4);
  }
  return (unsigned int)v5;
}
