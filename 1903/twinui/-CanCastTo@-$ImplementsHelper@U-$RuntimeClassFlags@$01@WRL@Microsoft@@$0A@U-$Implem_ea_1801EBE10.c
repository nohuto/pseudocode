/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801EBE10
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBC5C (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED5A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801ED5A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // r11
  __int64 result; // rax
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10
  _QWORD *v14; // r8
  __int64 v15; // r9

  if ( InlineIsEqualGUID(riid, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v5 = v6;
LABEL_3:
    result = 0LL;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v4, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
  {
    *v10 = v11;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v9, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
  {
    *v12 = v13 + 8;
    goto LABEL_3;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( InlineIsEqualGUID(v7, &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597) )
  {
    *v14 = v15 + 584;
    return 0LL;
  }
  return 2147500034LL;
}
