/*
 * XREFs of sub_1803B7A50 @ 0x1803B7A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_180089AD8 @ 0x180089AD8 (sub_180089AD8.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B7A50(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v7 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v7 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  v8 = 0LL;
  if ( v7 )
  {
    v11 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v11 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v11 )
    {
      v13 = *(_QWORD *)&a3->Data1 - 0x41644302176C11B1LL;
      if ( *(_QWORD *)&a3->Data1 == 0x41644302176C11B1LL )
        v13 = *(_QWORD *)a3->Data4 + 0x2453110F562ACF7CLL;
      if ( v13 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)sub_180089AD8(a1, 4 - (unsigned int)(*(_DWORD *)(a1 + 88) != 0), (__int64)a3, a4);
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 32));
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else if ( (unsigned int)SHCORE_190(&unk_1806018F0) )
  {
    ShellMessageBoxWrapW(hInstance, a2, 9729LL, 9728LL, 16);
    return (unsigned int)-2147023673;
  }
  else
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v10 = sub_180040F50(0x58uLL);
    v16 = v10;
    if ( v10 )
      v8 = (IShellFolderViewCB *)sub_1803B769C(v10, a1 - 32);
    pcsfv.psfvcb = v8;
    (***(void (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 8))(
      *(_QWORD *)(a1 - 8),
      &stru_1805F47A8,
      &pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    sub_1800444F8((__int64 *)&pcsfv.pshf);
    sub_1800444F8((__int64 *)&pcsfv.psfvcb);
  }
  return v9;
}
