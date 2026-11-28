/*
 * XREFs of ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x180461330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180407024 (-SHGetIDListChildFromBindCtx@@YAJPEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804612C0 (-EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x1804644D8 (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180464980 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::EnumObjectsEx(
        CHomeGroupUserGroupedFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IItemFilter *a5,
        struct IEnumIDList **a6)
{
  unsigned int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF

  *a6 = 0LL;
  if ( *((_DWORD *)this + 30) == 1 || (int)SHGetIDListChildFromBindCtx(a3, a2, (struct _ITEMID_CHILD **)&pv) < 0 )
  {
    if ( (int)CHomeGroupUserGroupedFolder::_QueryDelegate(
                (CHomeGroupUserGroupedFolder *)((char *)this - 24),
                &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                &pv) < 0 )
    {
      return (unsigned int)CHomeGroupUserGroupedFolder::EnumObjects(this, (HWND)a2, a4 | 0x80, a6);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)pv + 216LL))(
              pv,
              a2,
              a3,
              a4,
              a5,
              a6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    v10 = CHomeGroupUserGroupedFolder::_EnumDelegate(
            (CHomeGroupUserGroupedFolder *)((char *)this - 24),
            (HWND)a2,
            a4,
            (const struct _ITEMID_CHILD *)pv,
            a6);
    CoTaskMemFree(pv);
  }
  return v10;
}
