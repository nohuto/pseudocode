/*
 * XREFs of sub_1805631A0 @ 0x1805631A0
 * Callers:
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC230 @ 0x1801CC230 (sub_1801CC230.c)
 *     sub_1801CC284 @ 0x1801CC284 (sub_1801CC284.c)
 *     sub_180562E4C @ 0x180562E4C (sub_180562E4C.c)
 *     sub_180563050 @ 0x180563050 (sub_180563050.c)
 *     sub_180563080 @ 0x180563080 (sub_180563080.c)
 */

__int64 __fastcall sub_1805631A0(LPCWSTR pszPath, __int64 a2)
{
  int v4; // ebx
  HMENU PopupMenu; // rsi
  LPVOID v6; // rax
  __int64 v7; // rdi
  IUnknown *v8; // rdx
  UINT MenuDefaultItem; // eax
  const wchar_t *FileNameW; // rax
  SFGAOF psfgaoOut[2]; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[14]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v16[100]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, psfgaoOut);
  if ( v4 >= 0 )
  {
    v4 = sub_180030950(ppidl, 0LL, (__int64)&stru_1805F4A18, psfgaoOut);
    if ( v4 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu )
      {
        hMem = 0LL;
        memset(v15, 0, 0x68uLL);
        v15[10] = 0LL;
        v15[1] = 0LL;
        LODWORD(v15[5]) = 1;
        v15[0] = 0x450000000068LL;
        v15[9] = a2;
        v4 = sub_180563080((__int64)v15, (CHAR **)&hMem);
        if ( v4 >= 0 )
        {
          v6 = sub_1801119B0(0x30uLL);
          if ( v6 )
            v7 = sub_180562E4C((__int64)v6);
          else
            v7 = 0LL;
          v8 = 0LL;
          if ( v7 )
          {
            IUnknown_Set((IUnknown **)(v7 + 24), 0LL);
            v8 = (IUnknown *)v7;
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, v8);
          v4 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)psfgaoOut + 24LL))(
                 *(_QWORD *)psfgaoOut,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 1);
          if ( v4 >= 0 )
          {
            MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
            if ( MenuDefaultItem )
            {
              v15[2] = (unsigned __int16)(MenuDefaultItem - 1);
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)psfgaoOut + 32LL))(
                     *(_QWORD *)psfgaoOut,
                     v15);
              memset(v16, 0, 0x18CuLL);
              FileNameW = PathFindFileNameW(pszPath);
              sub_1801CC230(v16, FileNameW);
              v16[33] = 1;
              v16[66] = 1;
              v16[67] = 0;
              v16[34] = v4 == -2147024156;
              sub_1801CC284(&stru_180622F10, 1869, (__int64)v16, 3u);
            }
            else
            {
              v4 = -2147418113;
            }
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, 0LL);
          if ( v7 )
          {
            IUnknown_Set((IUnknown **)(v7 + 24), 0LL);
            sub_180563050(v7);
          }
          if ( hMem )
            LocalFree(hMem);
        }
        DestroyMenu(PopupMenu);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)psfgaoOut + 16LL))(*(_QWORD *)psfgaoOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
