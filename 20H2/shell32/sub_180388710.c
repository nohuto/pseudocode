/*
 * XREFs of sub_180388710 @ 0x180388710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180388710(void *that, HWND a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  IShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  IShellFolderViewCB *v13; // [rsp+70h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+78h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v5 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v5 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v10 )
    {
      *a4 = 0LL;
      return (unsigned int)-2147467262;
    }
    else
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.hwnd = a2;
      pdcm.psf = (IShellFolder *)that;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v7 = (IShellFolderViewCB *)sub_180040F50(0x50uLL);
    v13 = v7;
    v8 = v7;
    if ( v7 )
    {
      sub_1800D9A28((__int64)v7, *((char **)that + 11), 0x2000);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BEA48;
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805B7078;
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BE9F8;
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805B70C8;
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BEBC0;
    }
    else
    {
      v8 = 0LL;
    }
    pcsfv.psfvcb = v8;
    QISearch(that, &stru_1805ADF50, &stru_1805F47A8, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    sub_1800444F8((__int64 *)&pcsfv.pshf);
    sub_1800444F8((__int64 *)&pcsfv.psfvcb);
  }
  return v9;
}
