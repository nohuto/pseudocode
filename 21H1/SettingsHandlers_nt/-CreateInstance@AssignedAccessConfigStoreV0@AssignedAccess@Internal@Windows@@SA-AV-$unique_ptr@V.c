/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1802316A8
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x180231990 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 *     ?DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x180231B1C (-DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x180231CA0 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x1802323EC (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rcx
  _QWORD *result; // rax

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3
    || (v4 = v3,
        !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v3)) )
  {
    v4 = 0LL;
    if ( v3 )
    {
      v5 = (void *)v3[1];
      if ( v5 )
      {
        CoTaskMemFree(v5);
        v3[1] = 0LL;
      }
      v3[2] = 0LL;
      v3[3] = 0LL;
      operator delete(v3);
    }
  }
  result = a1;
  *a1 = v4;
  return result;
}
