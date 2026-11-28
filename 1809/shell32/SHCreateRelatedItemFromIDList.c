/*
 * XREFs of SHCreateRelatedItemFromIDList @ 0x18026FF70
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180326270 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x18026FE20 (-_VerifyIID@@YAJAEBU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18026FE64 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateRelatedItemFromIDList(__int64 a1, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  const ITEMIDLIST *v6; // r11
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  Instance = _VerifyIID(a2);
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance((struct IShellItem *)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}
