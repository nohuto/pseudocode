/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002E628
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180093E70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rdx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  __int64 v13; // r10
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  const GUID *v16; // r9
  __int64 v17; // r11
  const GUID *v18; // rcx
  __int64 v19; // r10
  __int64 v20; // r10
  int v21; // ebx
  const GUID *v23; // rcx
  __int64 v24; // r10

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, v6) || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      goto LABEL_25;
    if ( InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046) )
      goto LABEL_23;
    if ( InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_25:
      *v9 = v10;
      v21 = 0;
      goto LABEL_15;
    }
    if ( InlineIsEqualGUID(v14, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v17;
    }
    else
    {
      if ( !InlineIsEqualGUID(v15, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        if ( InlineIsEqualGUID(v18, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          v21 = 0;
          *v9 = v20 + 8;
        }
        else
        {
          v21 = -2147467262;
        }
        if ( v21 == -2147467262 )
          v21 = -2147467262;
LABEL_13:
        if ( v21 != -2147467262 )
          goto LABEL_14;
        if ( !InlineIsEqualGUID(v16, &GUID_e81db76e_8d22_46ce_96a4_89e4cdaed8db) )
        {
          if ( !InlineIsEqualGUID(v23, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
          {
            v21 = -2147467262;
            goto LABEL_14;
          }
          *v9 = v24 + 8;
LABEL_24:
          v21 = 0;
LABEL_14:
          if ( v21 < 0 )
            return (unsigned int)v21;
LABEL_15:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
          return (unsigned int)v21;
        }
LABEL_23:
        *v9 = v13;
        goto LABEL_24;
      }
      *v9 = v19;
    }
    v21 = 0;
    goto LABEL_13;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
