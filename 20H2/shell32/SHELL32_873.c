/*
 * XREFs of SHELL32_873 @ 0x18008BAC0
 * Callers:
 *     sub_180246BE4 @ 0x180246BE4 (sub_180246BE4.c)
 *     sub_180341A30 @ 0x180341A30 (sub_180341A30.c)
 * Callees:
 *     sub_180033798 @ 0x180033798 (sub_180033798.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_873(IShellFolder *psfParent, LPCITEMIDLIST pidl, unsigned int a3, _DWORD *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = psfParent->lpVtbl;
  v13 = 0LL;
  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))lpVtbl->QueryInterface)(psfParent, &unk_1805F77A0, &v13);
  v9 = v13;
  *a4 = -1;
  if ( !v9 )
    goto LABEL_9;
  v10 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, _DWORD *))(*(_QWORD *)v9 + 24LL))(v9, pidl, a3, a4);
  if ( *a4 == -1 )
    goto LABEL_9;
  if ( !v10 )
  {
    v11 = 0;
    goto LABEL_5;
  }
  v11 = -2147483638;
  if ( v10 != -2147483638 )
LABEL_9:
    v11 = sub_180033798(psfParent, pidl, a3, a4);
LABEL_5:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return v11;
}
