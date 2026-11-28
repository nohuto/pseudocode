/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800063E0
 * Callers:
 *     ?QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CED0 (-QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CEE0 (-QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CEF0 (-QueryInterface@CShellExperienceManagerFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CF00 (-QueryInterface@CShellExperienceManagerFactory@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006CF10 (-QueryInterface@CShellExperienceManagerFactory@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800061A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperi.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003F86C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rdx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  int IsEqualGUID; // eax
  _DWORD *v12; // r9
  __int64 v13; // r10
  int v14; // r11d
  int CanCastTo; // ebx
  __int64 (__fastcall *v17)(__int64); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::AddRef(v5);
    else
      v17(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v7, v6) )
    goto LABEL_22;
  IsEqualGUID = InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
  v14 = -2147467262;
  if ( IsEqualGUID )
  {
    *v9 = v13;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  v13 + 40,
                  v12);
    if ( CanCastTo == v14 )
      CanCastTo = v14;
  }
  if ( CanCastTo == v14 )
  {
    v10 = v13 + 104;
    if ( *v12 != 56
      || v12[1] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      || v12[2] != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      || v12[3] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      if ( *v12 == 781175576
        && v12[1] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
        && v12[2] == *(_DWORD *)GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
        && v12[3] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
      {
        CanCastTo = 0;
        *v9 = v10 + 8;
      }
      else
      {
        CanCastTo = v14;
      }
      goto LABEL_14;
    }
LABEL_22:
    *v9 = v10;
    CanCastTo = 0;
    goto LABEL_15;
  }
LABEL_14:
  if ( CanCastTo >= 0 )
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  return (unsigned int)CanCastTo;
}
