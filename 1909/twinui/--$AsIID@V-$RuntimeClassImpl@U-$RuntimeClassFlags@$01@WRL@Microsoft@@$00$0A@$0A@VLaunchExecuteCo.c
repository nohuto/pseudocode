/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800750B0
 * Callers:
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180058D60 (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800750A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExe.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommand@@UIObjectWithSelection@@UIInitializeCommand@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800751B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommand@@UIObj.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180075224 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandApplica.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
  int CanCastTo; // ebx
  __int64 v8; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *(_DWORD *)a2 == -62389853
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *v4 = v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
                    v5 + 24,
                    a2);
    }
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID((const GUID *)a2, &GUID_314c36f1_9fe0_428a_80bf_d3c2d76d1be6) )
      {
        *v4 = v8;
        CanCastTo = 0;
        goto LABEL_6;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
                    v8 + 8,
                    a2);
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)CanCastTo;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
