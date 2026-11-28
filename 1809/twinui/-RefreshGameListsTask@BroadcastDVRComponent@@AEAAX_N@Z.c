/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18000D3E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run @ 0x18000D3D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x18000D484 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180166FA0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, bool a2)
{
  struct IApplicationView *v3; // rbx
  bool v4; // cl
  char v5; // dl
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 i; // rcx
  int v9; // edi
  __int64 v10; // r8
  HWND v11; // rdx
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-18h]
  HWND v16; // [rsp+90h] [rbp+38h] BYREF
  bool v17; // [rsp+98h] [rbp+40h] BYREF
  HWND v18; // [rsp+A0h] [rbp+48h] BYREF
  struct IApplicationView *v19; // [rsp+A8h] [rbp+50h] BYREF

  v17 = a2;
  v3 = (struct IApplicationView *)*((_QWORD *)this + 43);
  v19 = v3;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&v19);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v14, (char *)this + 352);
  v5 = 0;
  v6 = v14;
  if ( v14 )
    v5 = *(_BYTE *)(v14 + 16);
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, v5);
  v7 = **((_QWORD **)this + 38);
  while ( v7 != *((_QWORD *)this + 38) )
  {
    *(_DWORD *)(*(_QWORD *)(v7 + 40) + 56LL) |= 1u;
    if ( !*(_BYTE *)(v7 + 25) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v7 + 16) + 25LL) )
      {
        for ( i = *(_QWORD *)(v7 + 8); !*(_BYTE *)(i + 25) && v7 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min();
      }
    }
  }
  if ( v3 )
  {
    v17 = 0;
    v16 = 0LL;
    v18 = 0LL;
    v9 = *(unsigned __int8 *)(v6 + 16);
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v3, (struct GameConfigInfo *)(v6 + 16), &v17, &v16, &v18);
    *(_DWORD *)(v6 + 56) &= ~4u;
    *(_DWORD *)(v6 + 56) |= 4 * v17;
    if ( (*(_BYTE *)(v6 + 16) == 0) == v9 )
    {
      v11 = v16;
      *(_QWORD *)v6 = v16;
      *(_QWORD *)(v6 + 8) = v18;
      *(_DWORD *)(v6 + 56) &= ~1u;
      LOBYTE(v13) = 0;
      if ( *(_BYTE *)(v6 + 16) )
      {
        v12 = 5LL;
        LOBYTE(v10) = 1;
      }
      else
      {
        v12 = 0LL;
        v10 = 0LL;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask(this, v11, v10, v12, v13);
    }
  }
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
}
