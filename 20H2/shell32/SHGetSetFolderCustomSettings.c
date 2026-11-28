/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x1801B3570
 * Callers:
 *     sub_1803C8DA0 @ 0x1803C8DA0 (sub_1803C8DA0.c)
 *     sub_180485A74 @ 0x180485A74 (sub_180485A74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B31FC @ 0x1801B31FC (sub_1801B31FC.c)
 *     sub_1801B3368 @ 0x1801B3368 (sub_1801B3368.c)
 *     sub_1801B3470 @ 0x1801B3470 (sub_1801B3470.c)
 *     sub_1801B36DC @ 0x1801B36DC (sub_1801B36DC.c)
 *     sub_1801B3818 @ 0x1801B3818 (sub_1801B3818.c)
 *     sub_1801B394C @ 0x1801B394C (sub_1801B394C.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  HRESULT v6; // esi
  int v7; // r8d
  int v8; // eax
  int v9; // ebx
  int v10; // r8d
  int v11; // eax
  DWORD v12; // ebp
  int v14[2]; // [rsp+40h] [rbp-48h] BYREF

  v6 = sub_1801B31FC((__int64)pszPath, (__int64)pszPath, v14);
  if ( v6 >= 0 )
  {
    v8 = 1;
    v9 = 4;
    if ( (pfcs->dwMask & 4) != 0 )
      v8 = sub_1801B36DC(
             v14[0],
             dwReadWrite,
             v7,
             (unsigned int)L"InfoTip",
             1,
             (__int64)pfcs->pszInfoTip,
             pfcs->cchInfoTip);
    if ( v8 )
      v9 = 0;
    if ( !(unsigned int)sub_1801B3368((__int64)pfcs, v14[0], dwReadWrite) )
      v9 |= 8u;
    if ( !(unsigned int)sub_1801B3470((__int64)pfcs, v14[0], dwReadWrite) )
      v9 |= 0x40u;
    if ( !(unsigned int)sub_1801B394C(pfcs, *(_QWORD *)v14, dwReadWrite) )
      v9 |= 0x10u;
    v11 = 1;
    if ( (pfcs->dwMask & 0x20) != 0 )
      v11 = sub_1801B3818(v14[0], dwReadWrite, v10, (int)L"Logo", 1, pfcs->pszLogo, pfcs->cchLogo);
    v12 = v9 | 0x20;
    if ( v11 )
      v12 = v9;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v12 )
        v6 = -2147467259;
      pfcs->dwMask = v12;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return v6;
}
