/*
 * XREFs of sub_1803CBCE8 @ 0x1803CBCE8
 * Callers:
 *     sub_1803CA070 @ 0x1803CA070 (sub_1803CA070.c)
 *     sub_1803CA0C0 @ 0x1803CA0C0 (sub_1803CA0C0.c)
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 *     sub_1803CB7D8 @ 0x1803CB7D8 (sub_1803CB7D8.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBFB8 @ 0x1803CBFB8 (sub_1803CBFB8.c)
 */

__int64 __fastcall sub_1803CBCE8(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned __int16 **v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = sub_1803CBFB8(a1);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int16 **)(a1 + 144);
    if ( *(_QWORD *)(a1 + 144) )
    {
      return 0;
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 152LL))(
          *(_QWORD *)(a1 + 176),
          0LL,
          *(_DWORD *)(a1 + 232) | 5u);
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 32LL))(
             *(_QWORD *)(a1 + 176),
             a1 + 144);
      if ( v4 == 1 )
        v4 = -2147467259;
      if ( v4 < 0 )
        goto LABEL_25;
      if ( (sub_1800A9940(0LL, *v5, v6, 0x20000000) & 0x20000000) == 0 )
        v4 = -2147024809;
      if ( v4 < 0 )
        goto LABEL_25;
      if ( SHBindToFolderIDListParentEx(0LL, (LPCITEMIDLIST)*v5, 0LL, &stru_1805F47A8, (void **)&psf, &pidl) >= 0 )
      {
        if ( (sub_1800A9940(psf, &pidl->mkid.cb, v7, 0x10000) & 0x10000) != 0
          && SHBindToObject(psf, pidl, 0LL, &stru_1805F6628, &ppv) >= 0 )
        {
          CoTaskMemFree(*v5);
          v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a1 + 144);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 176) + 40LL))(
                   *(_QWORD *)(a1 + 176),
                   *v5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
      if ( v4 < 0 )
      {
LABEL_25:
        if ( *v5 )
        {
          CoTaskMemFree(*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
