/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18038EEA0
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x180391810 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v5; // ebx
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rsi

  v5 = 0;
  if ( pHandle )
    *pHandle = 0LL;
  if ( *a2 )
  {
    *(_BYTE *)(*a2 + 12) = 0;
  }
  else
  {
    v8 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x30uLL);
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v9 + 32));
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v9 + 40));
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *a2;
    *a2 = 0LL;
    if ( v10 )
    {
      CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(v10 + 40));
      CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(v10 + 32));
      operator delete((void *)v10);
    }
    *a2 = (__int64)v9;
    if ( v9 )
    {
      v5 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
        *(_BYTE *)(*a2 + 12) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
