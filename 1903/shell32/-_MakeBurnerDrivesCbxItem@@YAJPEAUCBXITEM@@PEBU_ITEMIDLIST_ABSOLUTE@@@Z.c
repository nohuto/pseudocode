/*
 * XREFs of ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804052D0
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x180405570 (-_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800ED0EC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     MakeCbxItem @ 0x1804E65BC (MakeCbxItem.c)
 */

__int64 __fastcall _MakeBurnerDrivesCbxItem(struct CBXITEM *a1, LPCITEMIDLIST pidl)
{
  unsigned int v4; // edi
  unsigned int DriveNumberW; // eax
  CMountPoint *v6; // rbx
  int v8; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+28h] [rbp-D8h]
  LPWSTR ppsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(ppsz[0]) = 1611661312;
  v4 = 1;
  if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, String, 0x104u, (unsigned int *)ppsz) >= 0
    && ((__int64)ppsz[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    DriveNumberW = PathGetDriveNumberW(String);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)ppsz) >= 0 )
    {
      v6 = (CMountPoint *)ppsz[0];
      if ( (*(unsigned int (__fastcall **)(LPWSTR))(*(_QWORD *)ppsz[0] + 432LL))(ppsz[0]) )
      {
        SHGetNameAndFlagsW(pidl, 0, v12, 0x104u, 0LL);
        ppsz[0] = 0LL;
        g_pfn_Str_SetPtrW(ppsz, String);
        MakeCbxItem(a1, v12, ppsz[0], pidl, v8, v9);
        v4 = 0;
      }
      CMountPoint::Release(v6);
    }
  }
  return v4;
}
