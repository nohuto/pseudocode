/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VLaunchExecuteCommandBase@@@Details@23@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180094608
 * Callers:
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180010110 (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@UIInitializeCommand@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800102D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSelection@@.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009493C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandApplica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r11
  unsigned int CanCastTo; // ecx
  int IsEqualGUID; // eax
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // r11

  v3 = a2;
  if ( *(_DWORD *)a2 == -62389853
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1 + 16;
    CanCastTo = 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54);
    CanCastTo = 0;
    if ( IsEqualGUID )
    {
      *v7 = v8;
      return CanCastTo;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
                  v8 + 8,
                  v9,
                  v7);
  }
  if ( CanCastTo == -2147467262 )
    return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
                           a1 + 160,
                           v3);
  return CanCastTo;
}
