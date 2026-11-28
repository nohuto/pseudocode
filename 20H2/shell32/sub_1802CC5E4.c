/*
 * XREFs of sub_1802CC5E4 @ 0x1802CC5E4
 * Callers:
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 *     sub_180413604 @ 0x180413604 (sub_180413604.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CD45C @ 0x1802CD45C (sub_1802CD45C.c)
 *     sub_1802CD618 @ 0x1802CD618 (sub_1802CD618.c)
 */

__int64 __fastcall sub_1802CC5E4(ITEMIDLIST *Src, char a2, unsigned int a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v16[12]; // [rsp+50h] [rbp-9h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v8 = SHBindToFolderIDListParentEx(0LL, Src, 0LL, &stru_1805F4748, (void **)&psf, &ppidlLast);
  if ( v8 >= 0 )
  {
    if ( !(unsigned int)sub_1800A9940(psf, &ppidlLast->mkid.cb, v9, 671088640) )
    {
      if ( a4 )
        v8 = sub_1800D0680((char *)Src, a4);
      goto LABEL_15;
    }
    v15 = 0LL;
    if ( a2 && a3 )
    {
      v8 = sub_1802CD618(psf, ppidlLast, v10, v16);
      if ( v8 < 0 )
        goto LABEL_11;
      v11 = v16[0];
    }
    else
    {
      v11 = a3;
    }
    v8 = sub_1802CD45C(psf, v11, ppidlLast, &v15);
LABEL_11:
    if ( a4 )
      *a4 = v15;
LABEL_15:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
