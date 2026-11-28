/*
 * XREFs of ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1802AE31C
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802AB790 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802AF10C (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AE224 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1802F6310 (-GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __fastcall CPublishedItemsFolder::_GetComputerStatus(
        CPublishedItemsFolder *this,
        enum HOMEGROUP_COMPUTER_STATE *a2)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)a2 = 1;
  if ( CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL))(v4, 2147581953LL, &pv) >= 0 )
    {
      GetHomeGroupComputerStatusOnBgThread((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
