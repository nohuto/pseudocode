/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18000D3E0 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003D160 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180167718 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180167B14 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180167E7C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801681EC (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18003ECF4 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180040AAC (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
  const WCHAR *pwsz; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  bool v23; // r14
  BroadcastDVRComponent *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbx
  wchar_t *v27; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v29; // rax
  __int64 v30; // [rsp+48h] [rbp-39h] BYREF
  __int64 v31; // [rsp+50h] [rbp-31h] BYREF
  __int64 v32; // [rsp+58h] [rbp-29h] BYREF
  void *v33; // [rsp+60h] [rbp-21h] BYREF
  struct IApplicationView *v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  wchar_t *String2; // [rsp+78h] [rbp-9h] BYREF
  __int64 v37; // [rsp+80h] [rbp-1h]
  __int64 v38; // [rsp+88h] [rbp+7h]
  LPVOID pv; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v40; // [rsp+E8h] [rbp+67h] BYREF
  HWND hwnd; // [rsp+F0h] [rbp+6Fh] BYREF

  v35 = -2LL;
  v34 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v31 = 0LL;
  hwnd = 0LL;
  v33 = 0LL;
  v10 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  *a4 = 0;
  v11 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v31) < 0 )
  {
    v32 = 0LL;
    v30 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
           a2,
           &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
           &v32) < 0
      || (v22 = v32,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30),
          (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v30) < 0) )
    {
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_15;
    }
    String2 = 0LL;
    v37 = -1LL;
    v38 = -1LL;
    if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v30 + 32LL))(v30, &String2) < 0 )
    {
LABEL_36:
      if ( String2 )
      {
        CoTaskMemFree(String2);
        String2 = 0LL;
      }
      v37 = 0LL;
      v38 = 0LL;
      goto LABEL_39;
    }
    v23 = 1;
    *((_BYTE *)a3 + 3) = 1;
    v24 = (BroadcastDVRComponent *)*((_QWORD *)this + 37);
    if ( !v24
      || (*(int (__fastcall **)(BroadcastDVRComponent *, wchar_t *, struct GameConfigInfo *))(*(_QWORD *)v24 + 40LL))(
           v24,
           String2,
           a3) < 0 )
    {
      *(_BYTE *)a3 = 0;
    }
    LOBYTE(pv) = 0;
    if ( (int)BroadcastDVRComponent::IsExpandedResources(v24, a2, (bool *)&pv) >= 0 && (_BYTE)pv )
      *(_BYTE *)a3 = 1;
    v25 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL))(
           v25,
           1LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v40) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v40 + 32LL))(v40, &hwnd);
    v26 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
           v26,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v40) >= 0 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v40 + 32LL))(v40, &v33);
    v27 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      if ( !_wcsicmp(StringRawBuffer, v27) )
      {
LABEL_35:
        *a4 = v23;
        goto LABEL_36;
      }
      v27 = String2;
    }
    v29 = (const wchar_t *)WindowsGetStringRawBuffer(qword_1805A85D8, 0LL);
    if ( _wcsicmp(v29, v27) )
      v23 = 0;
    goto LABEL_35;
  }
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v31 + 24LL))(v31, &hwnd) >= 0 )
  {
    v13 = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor )
      v13 = Ancestor;
    v33 = v13;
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
  *a6 = (HWND)v33;
  *a5 = hwnd;
  pwsz = WindowsGetStringRawBuffer(*((HSTRING *)a3 + 4), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v33,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 3),
    pwsz,
    *a4,
    v10);
  v21 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v34 = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}
