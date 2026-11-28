/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800360B8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180038B10 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801655B8 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801658C0 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180165C2C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180165FA0 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18016648C (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x180036A24 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180044B28 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180044DF0 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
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
  __int64 *v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  void *v19; // rcx
  const unsigned __int16 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  bool v24; // r14
  BroadcastDVRComponent *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rbx
  wchar_t *v28; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v30; // rax
  __int64 v31; // [rsp+48h] [rbp-39h] BYREF
  __int64 v32; // [rsp+50h] [rbp-31h] BYREF
  __int64 v33; // [rsp+58h] [rbp-29h] BYREF
  void *v34; // [rsp+60h] [rbp-21h] BYREF
  struct IApplicationView *v35; // [rsp+68h] [rbp-19h]
  __int64 v36; // [rsp+70h] [rbp-11h]
  wchar_t *String2; // [rsp+78h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp-1h]
  __int64 v39; // [rsp+88h] [rbp+7h]
  LPVOID pv; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v41; // [rsp+E8h] [rbp+67h] BYREF
  HWND hwnd; // [rsp+F0h] [rbp+6Fh] BYREF

  v36 = -2LL;
  v35 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v32 = 0LL;
  hwnd = 0LL;
  v34 = 0LL;
  v10 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  *a4 = 0;
  v11 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v32) < 0 )
  {
    v33 = 0LL;
    v31 = 0LL;
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
           a2,
           &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
           &v33) < 0 )
      goto LABEL_37;
    v22 = v33;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v31) < 0 )
      goto LABEL_37;
    String2 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v23 = v31;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
    v38 = -1LL;
    v39 = -1LL;
    if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v23 + 32LL))(v23, &String2) < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_15;
    }
    v24 = 1;
    *((_BYTE *)a3 + 3) = 1;
    v25 = (BroadcastDVRComponent *)*((_QWORD *)this + 37);
    if ( !v25
      || (*(int (__fastcall **)(BroadcastDVRComponent *, wchar_t *, struct GameConfigInfo *))(*(_QWORD *)v25 + 40LL))(
           v25,
           String2,
           a3) < 0 )
    {
      *(_BYTE *)a3 = 0;
    }
    LOBYTE(pv) = 0;
    if ( (int)BroadcastDVRComponent::IsExpandedResources(v25, a2, (bool *)&pv) >= 0 && (_BYTE)pv )
      *(_BYTE *)a3 = 1;
    v26 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
           v26,
           1LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v41) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v41 + 32LL))(v41, &hwnd);
    v27 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v27 + 24LL))(
           v27,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v41) >= 0 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v41 + 32LL))(v41, &v34);
    v28 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      if ( !_wcsicmp(StringRawBuffer, v28) )
      {
LABEL_35:
        *a4 = v24;
        goto LABEL_36;
      }
      v28 = String2;
    }
    v30 = (const wchar_t *)WindowsGetStringRawBuffer(qword_180599C38, 0LL);
    if ( _wcsicmp(v30, v28) )
      v24 = 0;
    goto LABEL_35;
  }
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v32 + 24LL))(v32, &hwnd) >= 0 )
  {
    v13 = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor )
      v13 = Ancestor;
    v34 = v13;
  }
  if ( !*((_QWORD *)this + 37)
    || ((ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((CallerIdentity *)hwnd, (HWND)&pv, v12),
         v16 = (__int64 *)*((_QWORD *)this + 37),
         v17 = *v16,
         ImmersiveAppIdFromWindow >= 0)
      ? (v10 = 1, v18 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, struct GameConfigInfo *))(v17 + 40))(v16, pv, a3))
      : (v18 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct GameConfigInfo *))(v17 + 32))(v16, hwnd, a3)),
        v18 < 0) )
  {
    *(_BYTE *)a3 = 0;
  }
  v19 = pv;
  pv = 0LL;
  CoTaskMemFree(v19);
LABEL_15:
  *a6 = (HWND)v34;
  *a5 = hwnd;
  v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)a3 + 4), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v34,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 3),
    v20,
    *a4,
    v10);
  v21 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v35 = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}
