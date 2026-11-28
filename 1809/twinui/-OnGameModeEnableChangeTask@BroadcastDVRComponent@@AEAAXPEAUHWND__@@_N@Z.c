/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180167718
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run @ 0x180168A40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003C4C8 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18003F5F4 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003F68C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180169F88 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x18016A508 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  struct IApplicationView *v6; // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *i; // rax
  int v11; // eax
  const char *v12; // r9
  char *v13; // rbx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  HANDLE hObject; // [rsp+30h] [rbp-50h] BYREF
  HWND v19[2]; // [rsp+38h] [rbp-48h] BYREF
  struct BroadcastDVRActiveAppInfo *v20; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-30h]
  __int16 v22; // [rsp+58h] [rbp-28h] BYREF
  int v23; // [rsp+5Bh] [rbp-25h]
  int v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  HSTRING string; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  DWORD dwProcessId; // [rsp+B0h] [rbp+30h] BYREF
  struct IApplicationView *v30; // [rsp+C8h] [rbp+48h] BYREF

  v19[1] = (HWND)-2LL;
  v6 = (struct IApplicationView *)*((_QWORD *)this + 43);
  v30 = v6;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef((__int64 *)&v30);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v20, (__int64 *)this + 44);
  v7 = v20;
  if ( v20 && *((_BYTE *)v20 + 16) && (*(HWND *)v20 == hWnd || *((HWND *)v20 + 1) == hWnd) )
  {
LABEL_17:
    *((_DWORD *)v7 + 6) = 2 * a3 + 1;
    if ( a3 )
    {
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      string = 0LL;
      LOBYTE(dwProcessId) = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v6,
        (struct GameConfigInfo *)&v22,
        (bool *)&dwProcessId,
        (HWND *)&hObject,
        v19);
      v11 = GameConfigInfo::CopyTo((GameConfigInfo *)&v22, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB91,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v11);
      BroadcastDVRComponent::EvaluateAppForGameMode(this, v6, (HWND *)v7);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_34;
    }
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( !dwProcessId )
      goto LABEL_34;
    hObject = 0LL;
    v19[0] = (HWND)OpenProcess(0x1000u, 0, dwProcessId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      v19[0]);
    v19[0] = 0LL;
    v13 = (char *)hObject;
    if ( hObject )
    {
      v14 = RmGameModeDisableForRegisteredProcess(hObject);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2976LL;
LABEL_29:
        wil::details::in1diag3::_Log_NtStatus(
          v15,
          (void *)v16,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v14,
          v17);
        goto LABEL_32;
      }
      v14 = RmGameModeUnregisterProcess(v13);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2980LL;
        goto LABEL_29;
      }
      *((_DWORD *)this + 129) = 0;
      std::vector<Windows::Internal::String>::clear((char *)this + 392);
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBAE,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v12);
    }
LABEL_32:
    if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v13);
    goto LABEL_34;
  }
  v8 = (_QWORD *)**((_QWORD **)this + 38);
  while ( v8 != *((_QWORD **)this + 38) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v20, v8 + 5);
    v7 = v20;
    if ( *(HWND *)v20 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v30, v8 + 4);
      v6 = v30;
      goto LABEL_17;
    }
    if ( !*((_BYTE *)v8 + 25) )
    {
      v9 = v8[2];
      if ( *(_BYTE *)(v9 + 25) )
      {
        for ( i = (_QWORD *)v8[1]; !*((_BYTE *)i + 25) && v8 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v8 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min((_QWORD *)v9);
      }
      v8 = i;
    }
  }
LABEL_34:
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
}
