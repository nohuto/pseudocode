/*
 * XREFs of sub_1803CADF0 @ 0x1803CADF0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021AFFC @ 0x18021AFFC (sub_18021AFFC.c)
 *     sub_1803C8DA0 @ 0x1803C8DA0 (sub_1803C8DA0.c)
 *     sub_1803CAA4C @ 0x1803CAA4C (sub_1803CAA4C.c)
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 */

__int64 __fastcall sub_1803CADF0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r8
  int v8; // ebx
  unsigned __int64 v9; // rax
  BOOL v10; // esi
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = sub_1803CBCE8(a1 - 32, 0LL);
  ppidl = 0LL;
  if ( v6 < 0 )
    goto LABEL_28;
  if ( SHGetSpecialFolderLocation_0(0LL, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 112), ppidl) )
      v6 = -2147024809;
    CoTaskMemFree(ppidl);
  }
  if ( v6 >= 0 && (unsigned int)sub_1800A9940(0LL, *(unsigned __int16 **)(a1 + 112), v7, 0x20000000) )
  {
    v8 = sub_180055790(pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      if ( sub_18021AFFC(pszPath, 0LL) )
        PathRemoveExtensionW(pszPath);
      sub_1803CAA4C(pszPath);
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      if ( v9 > 0xF7 )
        v8 = -2147417803;
      if ( v8 >= 0 )
      {
        v10 = !PathIsDirectoryW(pszPath) && (unsigned int)STORAGE_SHCreateDirectory(0LL, pszPath) == 0;
        sub_1803C8DA0(pszPath);
        v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 144))(
               *(_QWORD *)(a1 + 144),
               &stru_1805F3690,
               &v12);
        if ( v8 < 0 )
          goto LABEL_26;
        if ( PathCchAppend(pszPath, 0x104uLL, L"target.lnk") < 0 )
        {
          v8 = -2147024690;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
          PathRemoveFileSpecW(pszPath);
          if ( v8 >= 0 && a3 )
            sub_1800A6FD0((volatile __int64 *)(a1 + 168), pszPath);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( v8 < 0 )
        {
LABEL_26:
          if ( v10 )
            RemoveDirectoryW(pszPath);
        }
      }
    }
  }
  else
  {
LABEL_28:
    v8 = sub_180055790(pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      PathCchRenameExtension(pszPath, 0x104uLL, L".lnk");
      v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 144))(
             *(_QWORD *)(a1 + 144),
             &stru_1805F3690,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v8;
}
