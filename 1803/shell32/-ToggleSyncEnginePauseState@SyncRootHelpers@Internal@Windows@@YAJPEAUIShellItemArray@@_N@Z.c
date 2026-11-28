/*
 * XREFs of ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x18035C618
 * Callers:
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x18035B290 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x18035C9F8 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
        Windows::Internal::SyncRootHelpers *this,
        struct IShellItemArray *a2)
{
  char v3; // di
  int SyncEngineHandlerFromItem; // ebx
  __int64 v5; // rax
  __int64 (*v6)(void); // rax
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, struct IShellItem **))(*(_QWORD *)this + 64LL))(
                                this,
                                0LL,
                                &v9);
  if ( SyncEngineHandlerFromItem >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    SyncEngineHandlerFromItem = anonymous_namespace_::_GetSyncEngineHandlerFromItem(v9);
    if ( SyncEngineHandlerFromItem >= 0 )
    {
      v5 = *v8;
      if ( v3 )
        v6 = *(__int64 (**)(void))(v5 + 80);
      else
        v6 = *(__int64 (**)(void))(v5 + 88);
      SyncEngineHandlerFromItem = v6();
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return (unsigned int)SyncEngineHandlerFromItem;
}
