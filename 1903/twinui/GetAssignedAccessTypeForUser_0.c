/*
 * XREFs of GetAssignedAccessTypeForUser_0 @ 0x180054B98
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18005492C (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     GetAssignedAccessTypeForUser @ 0x180054A9C (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x180054C88 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x180054DC8 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180055008 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1804017A4 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1804019B0 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180401AA8 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(
        const wchar_t *userSid,
        bool skipGroupCheck,
        Windows::Internal::AssignedAccess::AssignedAccessType *aaType)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v6; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist::__l2::<lambda_e4f37fdae08429a84761ade0db4bdd38> *v7; // rcx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v8; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v9; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_storeVersionRootPath; // rsi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesGroupConfigExist::__l2::<lambda_49fe318f7c95465e9283e5ab1b54dbad> v11; // rcx
  unsigned int v12; // ebx
  HRESULT AssignedAccessTypeForUserWithoutGroup; // eax
  Windows::Internal::AssignedAccess::AAManagerHelper aaHelper; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v16; // [rsp+30h] [rbp-28h]
  const wchar_t *v17; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)operator new(0x20uLL);
  v8 = v6;
  if ( v6 )
  {
    *(&v6->m_currentStoreVersion + 1) = 0;
    v6->m_storeVersionRootPath._pszStringData = 0LL;
    v6->m_storeVersionRootPath._cchStringData = 0LL;
    v6->m_storeVersionRootPath._cchStringDataCapacity = 0LL;
    v6->m_currentStoreVersion = 0;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8;
  if ( !v8
    || (p_m_storeVersionRootPath = &v8->m_storeVersionRootPath,
        !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(v8)) )
  {
    v9 = 0LL;
    p_m_storeVersionRootPath = 0LL;
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8->m_storeVersionRootPath);
      operator delete(v8);
    }
  }
  if ( p_m_storeVersionRootPath )
  {
    v16 = v9;
    v17 = userSid;
    if ( Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___(v7)
      || Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___(v11) )
    {
      Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper(&aaHelper);
      if ( skipGroupCheck )
        AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                                  &aaHelper,
                                                  userSid,
                                                  aaType);
      else
        AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                                  &aaHelper,
                                                  userSid,
                                                  aaType);
      v12 = AssignedAccessTypeForUserWithoutGroup;
      if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
        v12 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x34u,
          "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
          AssignedAccessTypeForUserWithoutGroup);
      if ( aaHelper.m_aaManager.m_ptr )
        aaHelper.m_aaManager.m_ptr->Release(aaHelper.m_aaManager.m_ptr);
    }
    else
    {
      *aaType = AssignedAccessType_None;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Cu,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      -2147418113);
  }
  if ( p_m_storeVersionRootPath )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_m_storeVersionRootPath);
    operator delete(p_m_storeVersionRootPath);
  }
  return v12;
}
