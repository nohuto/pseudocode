/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027E80
 * Callers:
 *     ?QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4AF0 (-QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4B00 (-QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4B10 (-QueryInterface@CShellExperienceManagerFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4B20 (-QueryInterface@CShellExperienceManagerFactory@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4B30 (-QueryInterface@CShellExperienceManagerFactory@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E530 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // r10
  __int64 v12; // r11
  int CanCastTo; // eax
  __int64 v14; // r11

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v9 = v10;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v9 = v12;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  v12 + 40,
                  v11);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
  }
  if ( CanCastTo == -2147467262 )
  {
    v14 = v12 + 104;
    if ( *v11 == 56
      && v11[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v11[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v11[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v9 = v14;
      goto LABEL_15;
    }
    if ( *v11 == 781175576
      && v11[1] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
      && v11[2] == *(_DWORD *)GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
      && v11[3] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
    {
      *v9 = v14 + 8;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = -2147467262;
    }
  }
  v3 = CanCastTo;
  if ( CanCastTo >= 0 )
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  return v3;
}
