/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180326208
 * Callers:
 *     CCtrlMouseWheelHandler_CreateInstance @ 0x180328FA0 (CCtrlMouseWheelHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x1803E86F0 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  void *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x20uLL);
    *((_DWORD *)v5 + 2) = 0;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    *((_QWORD *)v5 + 2) = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CEnumExplorerCommandOverDPA::Release((CEnumExplorerCommandOverDPA *)v5);
  }
  return v6;
}
