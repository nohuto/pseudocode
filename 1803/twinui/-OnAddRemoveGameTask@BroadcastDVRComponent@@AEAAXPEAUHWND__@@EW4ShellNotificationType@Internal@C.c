/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x18010F070
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180110A48 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::Run @ 0x180111560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001CD18 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180033340 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180096DB8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180096E00 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180096EA0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x18010B43C (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010ED3C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180111A28 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, unsigned int a4, char a5)
{
  __int64 *v9; // rbx
  struct BroadcastDVRActiveAppInfo *v10; // rdi
  __int64 **v11; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  int v14; // eax
  BroadcastDVRComponent *v15; // rcx
  __int64 v16[2]; // [rsp+30h] [rbp-50h] BYREF
  struct BroadcastDVRActiveAppInfo *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v22; // [rsp+70h] [rbp-10h]
  bool v23; // [rsp+B0h] [rbp+30h]

  v16[1] = -2LL;
  *(_OWORD *)v17 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v17);
  v16[0] = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v18, (__int64 *)(a1 + 344));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v9 = **(__int64 ***)(a1 + 296);
  while ( v9 != *(__int64 **)(a1 + 296) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=((__int64 *)v17, v9 + 5);
    v10 = v17[0];
    if ( *(void **)v17[0] == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v16, v9 + 4);
      *((_BYTE *)v10 + 16) = a3 != 0;
      *((_DWORD *)v10 + 14) ^= (*((_DWORD *)v10 + 14) ^ (32 * *(unsigned __int8 *)(a1 + 475))) & 0x20;
      v14 = *((_DWORD *)v10 + 14) ^ (*((_DWORD *)v10 + 14) ^ (*(unsigned __int8 *)(a1 + 476) << 6)) & 0x40;
      *((_DWORD *)v10 + 14) = v14;
      v15 = (BroadcastDVRComponent *)(v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 473))) & 8u);
      *((_DWORD *)v10 + 14) = (_DWORD)v15;
      *((_DWORD *)v10 + 14) = (unsigned int)v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 474))) & 0x10;
      *((_DWORD *)v10 + 15) = 0;
      v23 = (*((_DWORD *)v10 + 14) & 2) != 0;
      BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v15, v10);
      if ( a3 )
      {
        v20 = v16[0];
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v21, (__int64 *)v17);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          (__int64 *)(a1 + 312),
          &v20);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( *(_BYTE *)(a1 + 457) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v10);
          if ( v23 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v23;
          }
        }
        if ( a5 )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a4, v10);
          if ( v23 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v23;
          }
        }
      }
      else
      {
        if ( a2 == **(void ***)(a1 + 320) )
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 312));
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v10);
        if ( v23 )
          *((_DWORD *)v10 + 14) &= ~2u;
      }
      break;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = (__int64 **)v9[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v9 = j;
      }
    }
  }
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
}
