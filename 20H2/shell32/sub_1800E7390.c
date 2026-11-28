/*
 * XREFs of sub_1800E7390 @ 0x1800E7390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_180089AD8 @ 0x180089AD8 (sub_180089AD8.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_18010CE8C @ 0x18010CE8C (sub_18010CE8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E7390(IShellFolder *that, HWND a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  IShellFolderViewCB *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  LPVOID v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v16; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v5 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  v8 = 0LL;
  if ( v5 )
  {
    v9 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v9 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v9 )
    {
      v10 = *(_QWORD *)&a3->Data1 - 0x41644302176C11B1LL;
      if ( *(_QWORD *)&a3->Data1 == 0x41644302176C11B1LL )
        v10 = *(_QWORD *)a3->Data4 + 0x2453110F562ACF7CLL;
      if ( v10 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)sub_180089AD8((__int64)that, 4u, (__int64)a3, a4);
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = that;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  if ( (unsigned int)SHCORE_190(&unk_1806018F0) )
  {
    ShellMessageBoxWrapW(hInstance, a2, 9729LL, 9728LL, 16);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v14 = sub_180040F50(0x58uLL);
    v16 = v14;
    if ( v14 )
      v8 = (IShellFolderViewCB *)sub_18010CE8C(v14, that);
    pcsfv.psfvcb = v8;
    QISearch(that, &stru_1805A2EC0, &stru_1805F47A8, (void **)&pcsfv.pshf);
    v11 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    sub_1800444F8((__int64 *)&pcsfv.pshf);
    sub_1800444F8((__int64 *)&pcsfv.psfvcb);
  }
  return v11;
}
