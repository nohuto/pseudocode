/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320
 * Callers:
 *     <none>
 * Callees:
 *     _GetActivationError @ 0x18001744C (_GetActivationError.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x1800175A8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x1800AADC0 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1800AB06C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1800AB210 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x1800AB5C0 (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     _IsPCRefreshAvailable @ 0x1800B159C (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x1800B15E8 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1800B1F54 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  enum ACTIVATIONERROR_DISMISS_METHOD *v6; // r14
  unsigned int v9; // edi
  signed int ActivationError; // ebx
  __int64 v11; // r8
  int v13; // eax
  void *v14; // rax
  CActivationErrorPopup *v15; // rdi
  unsigned int v16; // edx
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v19; // [rsp+48h] [rbp+10h] BYREF

  v6 = a6;
  v9 = a2;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() )
    v9 &= ~0x80000000;
  if ( (int)GetActivationError(v9, a3, a4, &a6) >= 0 )
  {
    if ( *((_DWORD *)a6 + 24) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable(&v19) )
      {
        if ( v19 )
        {
          v13 = AttemptStoreRepairAsync();
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x786,
              (unsigned int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v13,
              v17);
        }
        v9 = -2147217662;
      }
    }
    else if ( *((_DWORD *)a6 + 24) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v9 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v9, a3, a4, &a6);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v11) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v11);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 65538LL, 0LL);
      if ( ActivationError >= 0 )
      {
        v14 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 )
          v15 = (CActivationErrorPopup *)CActivationErrorPopup::CActivationErrorPopup(v14, a6, a5, v9);
        else
          v15 = 0LL;
        ActivationError = v15 == 0LL ? 0x8007000E : 0;
        if ( v15 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v15, a4, v6);
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
        if ( v15 )
          CActivationErrorPopup::`scalar deleting destructor'(v15, v16);
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
