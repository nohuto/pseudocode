/*
 * XREFs of ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180549024
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18024BED0 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetHighRelevanceOnlyQuery(struct ICondition *a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  v2 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v7);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    v3 = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, LPVOID *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &ATTRID_RankFlags,
           &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           &ppv) >= 0
      || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
          v2 = CoCreateInstance(&CLSID_ConditionAttribute, 0LL, 1u, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv),
          v2 >= 0) )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v9);
      if ( v2 >= 0 )
      {
        v8 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
               v9,
               &OID_PropertyStore,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v8);
        if ( v2 >= 0 )
        {
          pvar.lVal = 1;
          pvar.vt = 3;
          v2 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 L"QueryRankFlags",
                 &pvar);
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID))(*(_QWORD *)v7 + 24LL))(v7, &ATTRID_RankFlags, ppv);
        }
        v4 = v8;
        if ( v8 )
        {
          v8 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return (unsigned int)v2;
}
