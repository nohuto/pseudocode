/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007C02C
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180024204 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C020 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreen.c)
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180094434 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FD20 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18007C1A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_18007C1A8.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  const GUID *v4; // rdx
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  void **v7; // r8
  void *v8; // r9
  const GUID *v9; // rcx
  const GUID *v10; // r10
  void *v11; // r11
  const GUID *v12; // rcx
  void *v13; // r9
  __int64 v14; // r9
  int CanCastTo; // ebx
  const GUID *v16; // rcx
  void *v17; // r9
  __int64 v18; // r9
  const struct _GUID *v19; // r10
  __int64 v20; // r11

  *a3 = 0LL;
  v3 = a1;
  if ( (*(_DWORD *)a2
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && !InlineIsEqualGUID((const GUID *)a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v5, v4) )
    {
      *v7 = v8;
      CanCastTo = 0;
LABEL_18:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
      return (unsigned int)CanCastTo;
    }
    if ( InlineIsEqualGUID(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v7 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v9, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        if ( InlineIsEqualGUID(v12, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          CanCastTo = 0;
          *v7 = (void *)(v14 + 8);
        }
        else
        {
          CanCastTo = -2147467262;
        }
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
LABEL_10:
        if ( CanCastTo == -2147467262 )
        {
          if ( InlineIsEqualGUID(v10, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71) )
          {
            *v7 = v17;
            CanCastTo = 0;
          }
          else
          {
            if ( InlineIsEqualGUID(v16, &GUID_6a5e657d_223a_4875_838b_c311ed73523b) )
            {
              *v7 = (void *)v18;
              CanCastTo = 0;
            }
            else
            {
              CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v18 + 8), v19, v7);
              if ( CanCastTo == -2147467262 )
                CanCastTo = -2147467262;
            }
            if ( CanCastTo == -2147467262 )
              CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                            v20 + 272,
                            v19);
          }
        }
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_18;
      }
      *v7 = v13;
    }
    CanCastTo = 0;
    goto LABEL_10;
  }
  *a3 = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return 0LL;
}
