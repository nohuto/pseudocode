/*
 * XREFs of sub_1801E8EC4 @ 0x1801E8EC4
 * Callers:
 *     sub_1802008A8 @ 0x1802008A8 (sub_1802008A8.c)
 *     sub_180201838 @ 0x180201838 (sub_180201838.c)
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E8EC4(char *a1, int a2, _QWORD *a3)
{
  int v6; // edi
  ITEMIDLIST *i; // rbx
  BOOL v8; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = sub_1800D0680(a1, &pidl);
  if ( v6 >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl; i; ILRemoveLastID(i) )
    {
      if ( i->mkid.cb && SHBindToFolderIDListParentEx(0LL, i, 0LL, &stru_1805FCBF8, (void **)&pidl, &ppidlLast) >= 0 )
      {
        v8 = (*(int (__fastcall **)(LPCITEMIDLIST, LPCITEMIDLIST, int *))(*(_QWORD *)&pidl->mkid.cb + 168LL))(
               pidl,
               ppidlLast,
               &v12) >= 0
          && (v12 == 2 || a2);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        if ( v8 )
          continue;
      }
      if ( i->mkid.cb )
        goto LABEL_17;
      break;
    }
    if ( a1 && *(_WORD *)a1 )
    {
      v6 = -2147467259;
      goto LABEL_18;
    }
LABEL_17:
    v6 = sub_1800D0680((char *)i, a3);
LABEL_18:
    CoTaskMemFree(i);
  }
  return (unsigned int)v6;
}
