/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1800551A0
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x180054C88 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x180054DC8 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180055224 (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 */

wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > *result)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v2; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v3; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *v4; // rdi
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > *v5; // rax

  v2 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v2->m_rootPath._cchStringData = 0LL;
    v2->m_rootPath._cchStringDataCapacity = 0LL;
    v2->__vftable = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0_vtbl *)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v2->m_rootPath._pszStringData = 0LL;
    v2->m_rootPath._cchStringData = 0LL;
    v2->m_rootPath._cchStringDataCapacity = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 || (v4 = v3, !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize(v3)) )
  {
    v4 = 0LL;
    if ( v3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v3->m_rootPath);
      operator delete(v3);
    }
  }
  v5 = result;
  result->__ptr_.__value_ = v4;
  return v5;
}
