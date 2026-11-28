/*
 * XREFs of ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180047650
 * Callers:
 *     TestExperienceManager_CreateInstance @ 0x1800475E0 (TestExperienceManager_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x180047C20 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004C414 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShel.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIClosable@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802079B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIClosable_ea_1802079B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTestExperienceManager,IInspectable,IServiceProvider * &>(
        CTestExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CTestExperienceManager *v4; // rax
  CTestExperienceManager *v5; // rdi
  int CanCastTo; // ebx
  const GUID *v7; // rcx
  const GUID *v8; // r9
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  CTestExperienceManager *v11; // r8
  __int64 v12; // r9

  *a1 = 0LL;
  v4 = (CTestExperienceManager *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = CTestExperienceManager::CTestExperienceManager(v4);
  CanCastTo = CTestExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, v8) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(CTestExperienceManager *))(*(_QWORD *)v5 + 8LL))(v5);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_cc0fb627_2cf4_4040_a314_335ca155b411) )
      {
        *a1 = v5;
        goto LABEL_8;
      }
      if ( InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        *a1 = v11;
LABEL_8:
        CanCastTo = 0;
LABEL_9:
        (*(void (__fastcall **)(CTestExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_10;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                    (char *)v11 + 8,
                    v12);
      if ( CanCastTo >= 0 )
        goto LABEL_9;
    }
  }
LABEL_10:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v5);
  return (unsigned int)CanCastTo;
}
