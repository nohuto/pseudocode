/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18005B504
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049CB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180077870 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const _GUID *v6; // rdx
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  void **v9; // r8
  void *v10; // r10
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  void *v13; // r10
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  _GUID *v16; // r9
  void *v17; // r10
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *v18; // r11
  int CanCastTo; // ebx
  const _GUID *v21; // rcx
  __int64 v22; // r10

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, v6) || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      goto LABEL_22;
    if ( InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046) )
      goto LABEL_20;
    if ( InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_22:
      *v9 = v10;
      CanCastTo = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v14, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v17;
    }
    else
    {
      if ( !InlineIsEqualGUID(v15, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::CanCastTo(
                      v18 + 1,
                      v16,
                      v9,
                      (bool *)v16);
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
LABEL_11:
        if ( CanCastTo != -2147467262 )
          goto LABEL_12;
        if ( !InlineIsEqualGUID(v16, &GUID_e81db76e_8d22_46ce_96a4_89e4cdaed8db) )
        {
          if ( !InlineIsEqualGUID(v21, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
          {
            CanCastTo = -2147467262;
            goto LABEL_12;
          }
          *v9 = (void *)(v22 + 8);
LABEL_21:
          CanCastTo = 0;
LABEL_12:
          if ( CanCastTo < 0 )
            return (unsigned int)CanCastTo;
LABEL_13:
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
          return (unsigned int)CanCastTo;
        }
LABEL_20:
        *v9 = v13;
        goto LABEL_21;
      }
      *v9 = v18;
    }
    CanCastTo = 0;
    goto LABEL_11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
