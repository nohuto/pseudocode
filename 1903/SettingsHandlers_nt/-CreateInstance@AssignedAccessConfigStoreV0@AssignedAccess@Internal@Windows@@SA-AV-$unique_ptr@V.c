/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18009FB78
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x18009F88C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x18009F9B4 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z @ 0x18009FFAC (-reset@-$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x1800A0764 (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 */

Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 **__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 **a1)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v2; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v3; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *(_QWORD *)v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v5 = v3;
  if ( !v3 || !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize(v3) )
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v5);
    v3 = v5;
  }
  v5 = 0LL;
  *a1 = v3;
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v5);
  return a1;
}
