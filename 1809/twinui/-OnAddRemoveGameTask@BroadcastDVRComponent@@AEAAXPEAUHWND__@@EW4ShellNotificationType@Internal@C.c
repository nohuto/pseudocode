/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180166FA0
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18000D3E0 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run @ 0x180168A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003C4C8 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F68C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180041D44 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180163014 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x180163B70 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180166C78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180168E6C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, unsigned int a4, char a5)
{
  _QWORD *v9; // rbx
  struct BroadcastDVRActiveAppInfo *v10; // rdi
  __int64 v11; // rcx
  _QWORD *i; // rax
  int v13; // eax
  BroadcastDVRComponent *v14; // rcx
  unsigned int v15; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // ebx
  bool v17; // al
  bool v18; // al
  int v19; // [rsp+20h] [rbp-60h]
  __int64 v20[2]; // [rsp+30h] [rbp-50h] BYREF
  struct BroadcastDVRActiveAppInfo *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v26; // [rsp+70h] [rbp-10h]
  bool v27; // [rsp+B0h] [rbp+30h] BYREF

  v20[1] = -2LL;
  *(_OWORD *)v21 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v21);
  v20[0] = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v22, (__int64 *)(a1 + 352));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v9 = **(_QWORD ***)(a1 + 304);
  while ( v9 != *(_QWORD **)(a1 + 304) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v21, v9 + 5);
    v10 = v21[0];
    if ( *(void **)v21[0] == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v20, v9 + 4);
      *((_BYTE *)v10 + 16) = a3 != 0;
      *((_DWORD *)v10 + 14) ^= (*((_DWORD *)v10 + 14) ^ (32 * *(unsigned __int8 *)(a1 + 507))) & 0x20;
      v13 = *((_DWORD *)v10 + 14) ^ (*((_DWORD *)v10 + 14) ^ (*(unsigned __int8 *)(a1 + 508) << 6)) & 0x40;
      *((_DWORD *)v10 + 14) = v13;
      v14 = (BroadcastDVRComponent *)(v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 505))) & 8u);
      *((_DWORD *)v10 + 14) = (_DWORD)v14;
      v15 = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 506))) & 0x10;
      *((_DWORD *)v10 + 14) = v15;
      *((_DWORD *)v10 + 15) = 0;
      v27 = (v15 & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v10);
      if ( a3 )
      {
        v24 = v20[0];
        Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&v24);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v25, (__int64 *)v21);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          (__int64 *)(a1 + 320),
          &v24);
        if ( v26 )
          std::_Ref_count_base::_Decref(v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        if ( *(_BYTE *)(a1 + 489) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            a1,
            2LL,
            v10,
            AppNotificationFlagsFromAppInfo,
            0,
            &v27,
            v20[0]);
          v17 = v27;
          if ( v27 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v17;
          }
        }
        if ( a5 )
        {
          LOBYTE(v19) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            a1,
            a4,
            v10,
            AppNotificationFlagsFromAppInfo,
            v19,
            &v27,
            v20[0]);
          v18 = v27;
          if ( v27 )
          {
            *((_DWORD *)v10 + 14) &= ~2u;
            *((_DWORD *)v10 + 14) |= 2 * v18;
          }
        }
      }
      break;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = v9[2];
      if ( *(_BYTE *)(v11 + 25) )
      {
        for ( i = (_QWORD *)v9[1]; !*((_BYTE *)i + 25) && v9 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v9 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min((_QWORD *)v11);
      }
      v9 = i;
    }
  }
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
}
