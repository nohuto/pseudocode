/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x180054DC8
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x180054B98 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x180054EF0 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x180054F7C (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1800551A0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesGroupConfigExist::__l2::<lambda_49fe318f7c95465e9283e5ab1b54dbad> worker,
        __int64 a2)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *value; // rsi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *v4; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *v5; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **v6; // r14
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *v7; // r15
  char v8; // bp
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > storeV1; // [rsp+20h] [rbp-58h] BYREF
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > storeV2; // [rsp+28h] [rbp-50h] BYREF
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase> > storeV0; // [rsp+30h] [rbp-48h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *stores[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&storeV0);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&storeV1);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&storeV2);
  value = storeV0.__ptr_.__value_;
  v4 = storeV1.__ptr_.__value_;
  v5 = storeV2.__ptr_.__value_;
  if ( storeV0.__ptr_.__value_ && storeV1.__ptr_.__value_ && storeV2.__ptr_.__value_ )
  {
    stores[0] = storeV0.__ptr_.__value_;
    v6 = stores;
    stores[1] = storeV1.__ptr_.__value_;
    stores[2] = storeV2.__ptr_.__value_;
    while ( 1 )
    {
      v7 = *v6;
      if ( *(_DWORD *)(a2 + 24) <= (*v6)->GetVersion(*v6) && v7->DoesGroupConfigExistInStore(v7) )
        break;
      if ( ++v6 == (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)&v14 )
        goto LABEL_8;
    }
    v8 = 1;
  }
  else
  {
LABEL_8:
    v8 = 0;
  }
  if ( v5 )
    operator delete(v5);
  if ( v4 )
    operator delete(v4);
  if ( value )
    operator delete(value);
  return v8;
}
