/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18010F974
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run @ 0x180111470 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001CD18 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x180041720 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180096EA0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180112FA0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180113514 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  struct IApplicationView *v6; // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  __int64 *v8; // rbx
  __int64 **v9; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  int v12; // eax
  const char *v13; // r9
  char *v14; // rbx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-60h]
  HANDLE hObject; // [rsp+30h] [rbp-50h] BYREF
  HWND v20[2]; // [rsp+38h] [rbp-48h] BYREF
  struct BroadcastDVRActiveAppInfo *v21; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-30h]
  __int16 v23; // [rsp+58h] [rbp-28h] BYREF
  int v24; // [rsp+5Bh] [rbp-25h]
  int v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  HSTRING string; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  DWORD dwProcessId; // [rsp+B0h] [rbp+30h] BYREF
  struct IApplicationView *v31; // [rsp+C8h] [rbp+48h] BYREF

  v20[1] = (HWND)-2LL;
  v6 = (struct IApplicationView *)*((_QWORD *)this + 42);
  v31 = v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v21, (__int64 *)this + 43);
  v7 = v21;
  if ( v21 && *((_BYTE *)v21 + 16) && (*(HWND *)v21 == hWnd || *((HWND *)v21 + 1) == hWnd) )
  {
LABEL_19:
    *((_DWORD *)v7 + 6) = 2 * a3 + 1;
    if ( a3 )
    {
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0LL;
      v27 = 0LL;
      string = 0LL;
      LOBYTE(dwProcessId) = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v6,
        (struct GameConfigInfo *)&v23,
        (bool *)&dwProcessId,
        (HWND *)&hObject,
        v20);
      v12 = GameConfigInfo::CopyTo((GameConfigInfo *)&v23, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2843LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v12);
      BroadcastDVRComponent::EvaluateAppForGameMode(this, v6, (HWND *)v7);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_36;
    }
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( !dwProcessId )
      goto LABEL_36;
    hObject = 0LL;
    v20[0] = (HWND)OpenProcess(0x1000u, 0, dwProcessId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      v20[0]);
    v20[0] = 0LL;
    v14 = (char *)hObject;
    if ( hObject )
    {
      v15 = RmGameModeDisableForRegisteredProcess(hObject);
      v16 = retaddr;
      if ( v15 < 0 )
      {
        v17 = 2858LL;
LABEL_31:
        wil::details::in1diag3::_Log_NtStatus(
          v16,
          (void *)v17,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v15,
          v18);
        goto LABEL_34;
      }
      v15 = RmGameModeUnregisterProcess(v14);
      v16 = retaddr;
      if ( v15 < 0 )
      {
        v17 = 2862LL;
        goto LABEL_31;
      }
      *((_DWORD *)this + 121) = 0;
      std::vector<Windows::Internal::String>::clear((char *)this + 360);
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB38,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v13);
    }
LABEL_34:
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    goto LABEL_36;
  }
  v8 = (__int64 *)**((_QWORD **)this + 37);
  while ( v8 != *((__int64 **)this + 37) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=((__int64 *)&v21, v8 + 5);
    v7 = v21;
    if ( *(HWND *)v21 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v31, v8 + 4);
      v6 = v31;
      goto LABEL_19;
    }
    if ( !*((_BYTE *)v8 + 25) )
    {
      v9 = (__int64 **)v8[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v8 = j;
      }
    }
  }
LABEL_36:
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
}
