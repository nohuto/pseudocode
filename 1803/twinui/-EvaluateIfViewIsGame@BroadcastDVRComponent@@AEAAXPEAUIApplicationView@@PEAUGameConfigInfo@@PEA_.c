/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18010F974 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18010FD68 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801100F4 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180110590 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180110A48 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180030204 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x1800383A0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180038560 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x1800393CC (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        struct GameConfigInfo *a3,
        bool *a4,
        HWND *a5,
        HWND *a6)
{
  bool v10; // r13
  __int64 v11; // rcx
  unsigned __int16 **v12; // r8
  HWND v13; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  IsGameManager *v16; // rcx
  __int64 v17; // r9
  __int64 (__fastcall *v18)(IsGameManager *__hidden, HWND, struct GameConfigInfo *); // rax
  HWND v19; // rdx
  int IsWin32GameFromHwnd; // eax
  void *v21; // rcx
  const WCHAR *pwsz; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rbx
  bool v26; // r14
  IsGameManager *v27; // rcx
  __int64 (__fastcall *v28)(IsGameManager *__hidden, const unsigned __int16 *, struct GameConfigInfo *); // rax
  int IsGameFromAppId; // eax
  __int64 v30; // rbx
  __int64 v31; // rbx
  wchar_t *v32; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v34; // rax
  __int64 v35; // [rsp+48h] [rbp-39h] BYREF
  __int64 v36; // [rsp+50h] [rbp-31h] BYREF
  void *v37; // [rsp+58h] [rbp-29h] BYREF
  __int64 v38; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v39[2]; // [rsp+68h] [rbp-19h] BYREF
  wchar_t *String2; // [rsp+78h] [rbp-9h] BYREF
  __int64 v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h]
  LPVOID pv; // [rsp+E0h] [rbp+5Fh] BYREF
  HWND hwnd; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v45; // [rsp+F0h] [rbp+6Fh] BYREF

  v39[1] = -2LL;
  v39[0] = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v36 = 0LL;
  hwnd = 0LL;
  v37 = 0LL;
  v10 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  *a4 = 0;
  v11 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v36) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v36 + 24LL))(v36, &hwnd) >= 0 )
    {
      v13 = hwnd;
      Ancestor = GetAncestor(hwnd, 2u);
      if ( Ancestor )
        v13 = Ancestor;
      v37 = v13;
    }
    if ( !*((_QWORD *)this + 36) )
      goto LABEL_41;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, (HWND)&pv, v12);
    v16 = (IsGameManager *)*((_QWORD *)this + 36);
    v17 = *(_QWORD *)v16;
    if ( ImmersiveAppIdFromWindow >= 0 )
    {
      v10 = 1;
      v19 = (HWND)pv;
      v18 = *(__int64 (__fastcall **)(IsGameManager *__hidden, HWND, struct GameConfigInfo *))(v17 + 40);
    }
    else
    {
      v18 = *(__int64 (__fastcall **)(IsGameManager *__hidden, HWND, struct GameConfigInfo *))(v17 + 32);
      v19 = hwnd;
      if ( v18 == IsGameManager::IsWin32GameFromHwnd )
      {
        IsWin32GameFromHwnd = IsGameManager::IsWin32GameFromHwnd(v16, hwnd, a3);
        goto LABEL_14;
      }
    }
    IsWin32GameFromHwnd = v18(v16, v19, a3);
LABEL_14:
    if ( IsWin32GameFromHwnd >= 0 )
    {
LABEL_15:
      v21 = pv;
      pv = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_16;
    }
LABEL_41:
    *(_BYTE *)a3 = 0;
    goto LABEL_15;
  }
  v38 = 0LL;
  v35 = 0LL;
  v45 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(v39, &v38) >= 0 )
  {
    v24 = v38;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v35) >= 0 )
    {
      String2 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v25 = v35;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
      v41 = -1LL;
      v42 = -1LL;
      if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v25 + 32LL))(v25, &String2) < 0 )
      {
LABEL_39:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
        goto LABEL_40;
      }
      v26 = 1;
      *((_BYTE *)a3 + 3) = 1;
      v27 = (IsGameManager *)*((_QWORD *)this + 36);
      if ( !v27
        || ((v28 = *(__int64 (__fastcall **)(IsGameManager *__hidden, const unsigned __int16 *, struct GameConfigInfo *))(*(_QWORD *)v27 + 40LL),
             v28 != IsGameManager::IsGameFromAppId)
          ? (IsGameFromAppId = v28(v27, String2, a3))
          : (IsGameFromAppId = IsGameManager::IsGameFromAppId(v27, String2, a3)),
            IsGameFromAppId < 0) )
      {
        *(_BYTE *)a3 = 0;
      }
      LOBYTE(pv) = 0;
      if ( (int)BroadcastDVRComponent::IsExpandedResources(v27, a2, (bool *)&pv) >= 0 && (_BYTE)pv )
        *(_BYTE *)a3 = 1;
      v30 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v30 + 24LL))(
             v30,
             1LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v45) >= 0 )
        (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v45 + 32LL))(v45, &hwnd);
      v31 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v31 + 24LL))(
             v31,
             5LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v45) >= 0 )
        (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v45 + 32LL))(v45, &v37);
      v32 = String2;
      if ( String2 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
        if ( !_wcsicmp(StringRawBuffer, v32) )
        {
LABEL_38:
          *a4 = v26;
          goto LABEL_39;
        }
        v32 = String2;
      }
      v34 = (const wchar_t *)WindowsGetStringRawBuffer(qword_180556068, 0LL);
      if ( _wcsicmp(v34, v32) )
        v26 = 0;
      goto LABEL_38;
    }
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
LABEL_16:
  *a6 = (HWND)v37;
  *a5 = hwnd;
  pwsz = WindowsGetStringRawBuffer(*((HSTRING *)a3 + 4), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v37,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 3),
    pwsz,
    *a4,
    v10);
  v23 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v39[0] = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}
