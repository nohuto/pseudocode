/*
 * XREFs of ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802BA908
 * Callers:
 *     SaveTopViewSettings @ 0x1802BCF60 (SaveTopViewSettings.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800C0D48 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802BC100 (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 */

__int64 __fastcall ChangesMatchPrimaryKey(IUnknown *a1, struct ITopViewDescription *a2)
{
  char *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPITEMIDLIST ppidl[2]; // [rsp+20h] [rbp-29h] BYREF
  struct _tagpropertykey v9; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v12[24]; // [rsp+68h] [rbp+1Fh] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _BYTE *, _BYTE *))a1->lpVtbl[6].QueryInterface)(a1, v11, v10) >= 0
    && !(unsigned int)operator==((__int64)v11, (__int64)&PKEY_Null)
    && ((*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 192LL))(a2, &v9) < 0
     || !(unsigned int)operator==((__int64)v11, (__int64)&v9)) )
  {
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 88LL))(a2, ppidl) < 0 )
      return 0;
    v4 = (char *)ppidl[0] - TOPVIEWID_ByFolder;
    if ( ppidl[0] == (LPITEMIDLIST)TOPVIEWID_ByFolder )
      v4 = (char *)ppidl[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
    if ( v4 )
      return 0;
  }
  memset(&v9, 0, sizeof(v9));
  if ( SHGetIDListFromObject(a1, ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl[0], 0LL, &v9);
    CoTaskMemFree(ppidl[0]);
  }
  if ( (unsigned int)operator==((__int64)&v9, (__int64)&PKEY_Null)
    || (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *))(*(_QWORD *)a2 + 192LL))(a2, v12) >= 0
    && (unsigned int)operator==((__int64)&v9, (__int64)v12) )
  {
    v6 = *(_QWORD *)a2;
    LODWORD(ppidl[0]) = 0;
    v5 = 1;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(v6 + 200))(a2, ppidl) >= 0
      && LODWORD(ppidl[0]) == 1 )
    {
      return (unsigned int)ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)a1, a2);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
