/*
 * XREFs of ??$_InitializeContract@UPlaytoFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038FD74
 * Callers:
 *     ?_InitializePlayContract@CDevicesFlow@@AEAAJXZ @ 0x180392790 (-_InitializePlayContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<PlaytoFlow>(
        CDevicesFlow *this,
        CTSmartPtr<PlaytoFlow,CTContainer_PolicyNewMem> *spContract,
        unsigned int (__fastcall *phThreadHandle)(void *),
        bool a4,
        void **pfnInitProc)
{
  unsigned int v5; // edi
  CAutoHandle<HBITMAP__ *> *v8; // rax
  CAutoHandle<HBITMAP__ *> *v9; // rdi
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
    v8 = (CAutoHandle<HBITMAP__ *> *)operator new(0x28uLL, &std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x28uLL);
      Microsoft::WRL::WeakRef::WeakRef(v9 + 4);
    }
    else
    {
      v9 = 0LL;
    }
    obj = (CLockScreenInterop *)spContract->_obj;
    spContract->_obj = 0LL;
    if ( obj )
    {
      CLockScreenInterop::~CLockScreenInterop(obj + 4);
      operator delete(obj);
    }
    spContract->_obj = (PlaytoFlow *)v9;
    if ( v9 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPlayToThreadProc, this, 0x1000u, 0LL, pfnInitProc) )
        spContract->_obj->contractSupportInfo.fEvaluationComplete = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
