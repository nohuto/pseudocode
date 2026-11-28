/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001280C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180012800 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@2.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const _GUID *v9; // rcx
  __int64 v10; // r9
  const _GUID *v11; // rcx
  int IsEqualGUID; // eax
  const _GUID *v13; // rcx
  __int64 v14; // r9
  int v15; // r11d
  const _GUID *v16; // rcx
  __int64 v17; // r9
  int v18; // ebx

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( !InlineIsEqualGUID(v3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      if ( InlineIsEqualGUID(v6, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v7 = v10;
        v18 = 0;
        goto LABEL_13;
      }
      if ( !InlineIsEqualGUID(v9, &GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863) )
      {
        IsEqualGUID = InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
        v15 = -2147467262;
        if ( IsEqualGUID || InlineIsEqualGUID(v13, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
        {
          *v7 = v14;
          v18 = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(v16, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
          {
            v18 = 0;
            *v7 = v17 + 8;
          }
          else
          {
            v18 = v15;
          }
          if ( v18 == v15 )
            v18 = v15;
        }
        if ( v18 == v15 )
          v18 = v15;
LABEL_13:
        if ( v18 < 0 )
          return (unsigned int)v18;
        goto LABEL_16;
      }
    }
    *v7 = v8;
    v18 = 0;
LABEL_16:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v18;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
