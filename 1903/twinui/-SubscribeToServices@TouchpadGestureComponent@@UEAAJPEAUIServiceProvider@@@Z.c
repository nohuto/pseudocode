/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800259E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureComponent::SubscribeToServices(
        TouchpadGestureComponent *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> settingsCache; // [rsp+58h] [rbp+10h] BYREF

  settingsCache.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveSettingsCache_1,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (void **)&settingsCache);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 55;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      v4);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IServiceProvider *))(**(_QWORD **)&this->gap60 + 64LL))(
         *(_QWORD *)&this->gap60,
         pServiceProvider);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 56;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IImmersiveSettingsCache *))(**(_QWORD **)&this->gap60 + 72LL))(
         *(_QWORD *)&this->gap60,
         settingsCache.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 57;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  return v5;
}
