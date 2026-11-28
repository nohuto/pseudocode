/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180129520
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000CD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000CFE0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x180122C68 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1801230DC (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801232A8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180123888 (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180129450 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     _GetActivationError @ 0x18012A18C (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x18012A4BC (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x18012A520 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18012B1FC (-AttemptStoreRepairAsync@@YAJXZ.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  enum ACTIVATIONERROR_DISMISS_METHOD *v6; // r14
  int v8; // edi
  int v9; // eax
  int ActivationError; // ebx
  __int64 v11; // r8
  void *v12; // rax
  CActivationErrorPopup *v13; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+48h] [rbp+10h] BYREF

  v6 = a6;
  v8 = a2;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() )
    v8 &= ~0x80000000;
  if ( (int)GetActivationError(v8) >= 0 )
  {
    if ( *((_DWORD *)a6 + 24) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable(&v16) )
      {
        if ( v16 )
        {
          v9 = AttemptStoreRepairAsync();
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x835,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v9);
        }
        v8 = -2147217662;
      }
    }
    else if ( *((_DWORD *)a6 + 24) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v8 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v8);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v11) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v11);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, 0x10002u);
      if ( ActivationError >= 0 )
      {
        v12 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v12 )
          v13 = (CActivationErrorPopup *)CActivationErrorPopup::CActivationErrorPopup((__int64)v12, (__int64)a6, a5, v8);
        else
          v13 = 0LL;
        if ( v13 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v13, a4, v6);
        else
          ActivationError = -2147024882;
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        if ( v13 )
          CActivationErrorPopup::`scalar deleting destructor'(v13);
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
