/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@UIShellTabThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801CCBC4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CE3D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801CE3D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IShellTabThumbnail>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r11
  __int64 result; // rax
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r9

  if ( InlineIsEqualGUID(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v3 = v4;
LABEL_3:
    result = 0LL;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v2, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
  {
    *v10 = v11 + 8;
    goto LABEL_3;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( InlineIsEqualGUID(v5, &GUID_4cb92f39_bfb5_4b4c_a953_2c11fa342609) )
  {
    *v12 = v13 + 584;
    return 0LL;
  }
  return 2147500034LL;
}
