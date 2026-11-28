/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180129E00
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012A194 (--$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012A204 (--$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D3E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18012D3E0.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommand@@UIObjectWithSelection@@UIInitializeCommand@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180008D28 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommand@@UIObj.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rdx
  int CanCastTo; // ebx
  _QWORD *v8; // r8
  __int64 v9; // r9
  bool v10; // zf
  const GUID *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r9

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                v5,
                a2,
                v4);
  if ( CanCastTo == -2147467262 )
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::CanCastTo(
                  v9 + 24,
                  v6);
  v10 = CanCastTo == -2147467262;
  if ( CanCastTo != -2147467262 )
    goto LABEL_11;
  if ( !InlineIsEqualGUID(a2, &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3) )
  {
    if ( InlineIsEqualGUID(v11, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
    {
      CanCastTo = 0;
      *v8 = v13 + 8;
    }
    else
    {
      CanCastTo = -2147467262;
    }
    v10 = CanCastTo == -2147467262;
LABEL_11:
    if ( v10 )
      CanCastTo = -2147467262;
    goto LABEL_13;
  }
  *v8 = v12;
  CanCastTo = 0;
LABEL_13:
  if ( CanCastTo >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  return (unsigned int)CanCastTo;
}
