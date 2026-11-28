/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E9E8C
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBA78 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r8
  bool v11; // zf
  const _GUID *v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // r10
  __int64 v15; // r9
  _QWORD *v16; // r10

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
    {
      *v7 = v8;
      v9 = 0;
      v10 = v8;
    }
    else
    {
      v9 = -2147467262;
      v10 = 0LL;
    }
    v11 = v9 == -2147467262;
    if ( v9 == -2147467262 )
    {
      if ( InlineIsEqualGUID(v6, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
      {
        *v14 = v13;
        v9 = 0;
        v10 = v13;
      }
      else if ( InlineIsEqualGUID(v12, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
      {
        v10 = v15 + 8;
        v9 = 0;
        *v16 = v15 + 8;
      }
      else
      {
        v9 = -2147467262;
      }
      v11 = v9 == -2147467262;
    }
    if ( v11 )
      v9 = -2147467262;
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    return (unsigned int)v9;
  }
}
