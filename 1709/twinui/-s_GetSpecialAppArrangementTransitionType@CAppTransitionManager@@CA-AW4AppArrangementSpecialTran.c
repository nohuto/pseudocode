/*
 * XREFs of ?s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA?AW4AppArrangementSpecialTransitionType@@PEAUIAppLayoutOperation@@@Z @ 0x180191B0C
 * Callers:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180190898 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::s_GetSpecialAppArrangementTransitionType(IAppLayoutOperation *pLayoutOp)
{
  APP_LAYOUT_OPERATION_ACTIONS v2; // eax
  int v3; // ecx
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // esi
  unsigned int cOpItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+58h] [rbp+10h] BYREF

  v2 = pLayoutOp->GetOperationActions(pLayoutOp);
  v3 = ((unsigned int)v2 >> 17) & 2 | 4;
  if ( (v2 & 0x800000) == 0 )
    v3 = ((unsigned int)v2 >> 17) & 2;
  v4 = v3 | 0x20;
  if ( (v2 & 0x80000) == 0 )
    v4 = v3;
  v5 = v4;
  if ( !v4 && pLayoutOp->GetCount(pLayoutOp, &cOpItems) >= 0 )
  {
    v6 = 0;
    if ( cOpItems )
    {
      v7 = v4 + 1;
      do
      {
        if ( v5 )
          break;
        spOpItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
        if ( pLayoutOp->GetAt(pLayoutOp, v6, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem) >= 0
          && spOpItem.ptr_->GetAnimationType(spOpItem.ptr_) == ALAT_INCOMING_MAXIMIZE )
        {
          v5 = v7;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
        v6 += v7;
      }
      while ( v6 < cOpItems );
    }
  }
  return v5;
}
