/*
 * XREFs of ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038FF7C
 * Callers:
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1803927F0 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<ProjectFlow>(
        CDevicesFlow *this,
        CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *spContract,
        unsigned int (__fastcall *a3)(void *),
        bool pfnInitProc)
{
  __int64 v4; // rbx
  unsigned int v7; // r8d
  ProjectFlow *v8; // rax
  ProjectFlow *v9; // rdi
  ProjectFlow *obj; // rcx

  v4 = 0LL;
  v7 = 0;
  if ( spContract->_obj )
  {
    spContract->_obj->contractSupportInfo.fEvaluationComplete = 0;
  }
  else
  {
    v8 = (ProjectFlow *)operator new(0x20uLL, &std::nothrow);
    v9 = v8;
    if ( v8 )
      memset_0(v8, 0, sizeof(ProjectFlow));
    else
      v9 = 0LL;
    obj = spContract->_obj;
    spContract->_obj = 0LL;
    operator delete(obj);
    spContract->_obj = v9;
    if ( v9 )
    {
      v7 = 0;
      do
        *(&this->_spProjectContract._obj->contractSupportInfo.fAppSupport + v4++) = 1;
      while ( v4 < 2 );
      this->_fProjectFlowReady = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
