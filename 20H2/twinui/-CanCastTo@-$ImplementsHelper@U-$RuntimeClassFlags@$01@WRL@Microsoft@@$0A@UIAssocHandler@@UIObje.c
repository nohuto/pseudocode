/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180244E30
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x1802440DC (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802475B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802475B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_f04061ac_1659_4a3f_a954_775aa57fc083) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
