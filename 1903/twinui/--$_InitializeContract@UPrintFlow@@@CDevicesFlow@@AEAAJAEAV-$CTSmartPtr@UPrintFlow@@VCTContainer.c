/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038FE70
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1803927C0 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        CDevicesFlow *this,
        CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *spContract,
        unsigned int (__fastcall *phThreadHandle)(void *),
        bool a4,
        void **pfnInitProc)
{
  unsigned int v5; // ebx
  CAutoHandle<HBITMAP__ *> *v8; // rax
  CAutoHandle<HBITMAP__ *> *v9; // rbx
  CLockScreenInterop *obj; // rsi

  v5 = 0;
  if ( pfnInitProc )
    *pfnInitProc = 0LL;
  if ( spContract->_obj )
  {
    spContract->_obj->contractSupportInfo.fEvaluationComplete = 0;
  }
  else
  {
    v8 = (CAutoHandle<HBITMAP__ *> *)operator new(0x30uLL, &std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x30uLL);
      Microsoft::WRL::WeakRef::WeakRef(v9 + 4);
      Microsoft::WRL::WeakRef::WeakRef(v9 + 5);
    }
    else
    {
      v9 = 0LL;
    }
    obj = (CLockScreenInterop *)spContract->_obj;
    spContract->_obj = 0LL;
    if ( obj )
    {
      CLockScreenInterop::~CLockScreenInterop(obj + 5);
      CLockScreenInterop::~CLockScreenInterop(obj + 4);
      operator delete(obj);
    }
    spContract->_obj = (PrintFlow *)v9;
    if ( v9 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, this, 0x1000u, 0LL, pfnInitProc) )
        spContract->_obj->contractSupportInfo.fEvaluationComplete = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
