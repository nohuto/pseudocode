/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIDesktopVisibilityChangesNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18000BB90
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIDesktopVisibilityChangesNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BB40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18000BB40.c)
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801038DC (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003F86C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IDesktopVisibilityChangesNotification,IAppSwitcherNotification>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // r9
  unsigned int v4; // r11d
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  const GUID *v9; // rcx
  __int64 v10; // r9

  v3 = a2;
  v4 = -2147467262;
  if ( a2->Data1 == -62389853
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
               a1 + 24,
               a2);
    if ( (_DWORD)result == v4 )
      result = v4;
  }
  if ( (_DWORD)result == v4 )
  {
    if ( InlineIsEqualGUID(v3, &GUID_c68619de_d7bf_4586_aa6c_02f2177708e9)
      || InlineIsEqualGUID(v6, &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3)
      || InlineIsEqualGUID(v9, &GUID_8d294980_9ce1_42ac_8f77_11fa93d47324) )
    {
      result = 0LL;
      *v7 = v8;
    }
    else
    {
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IDesktopVisibilityChangesNotification,IAppSwitcherNotification>::CanCastTo(
               v8 + 8,
               v10);
    }
  }
  return result;
}
