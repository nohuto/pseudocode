/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002E4BC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E4B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18002E4B0.c)
 *     ?CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007AAC0 (-CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800355D0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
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
  void **v9; // r8
  void *v10; // r10
  const GUID *v11; // rcx
  const GUID *v12; // r9
  void *v13; // r10
  const GUID *v14; // rcx
  void *v15; // r11
  __int64 v16; // r11
  int CanCastTo; // ebx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  __int64 v20; // r10
  const GUID *v21; // rcx
  const struct _GUID *v22; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v7, v6) )
      goto LABEL_26;
    if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v13;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        if ( InlineIsEqualGUID(v14, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          CanCastTo = 0;
          *v9 = (void *)(v16 + 8);
        }
        else
        {
          CanCastTo = -2147467262;
        }
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
        goto LABEL_10;
      }
      *v9 = v15;
    }
    CanCastTo = 0;
LABEL_10:
    if ( CanCastTo != -2147467262 )
      goto LABEL_17;
    if ( !InlineIsEqualGUID(v12, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v18, &GUID_6a5e657d_223a_4875_838b_c311ed73523b)
        || InlineIsEqualGUID(v19, &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14)
        || InlineIsEqualGUID(v21, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
      {
        *v9 = (void *)v20;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v20 + 8), v22, v9);
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
      }
LABEL_17:
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
LABEL_18:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
      return (unsigned int)CanCastTo;
    }
LABEL_26:
    *v9 = v10;
    CanCastTo = 0;
    goto LABEL_18;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
