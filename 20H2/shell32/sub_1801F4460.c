/*
 * XREFs of sub_1801F4460 @ 0x1801F4460
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 *     sub_1802011E4 @ 0x1802011E4 (sub_1802011E4.c)
 *     sub_180510EA4 @ 0x180510EA4 (sub_180510EA4.c)
 */

__int64 __fastcall sub_1801F4460(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  ITEMIDLIST *v5; // rbx
  int CachedImageIndexW; // eax
  LPCITEMIDLIST ppidlLast[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v11[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v12[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*(_QWORD *)(a1 + 544) && (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
  {
    if ( (unsigned int)sub_1802011E4(a1) )
    {
      v4 = *(_QWORD *)(a1 + 728);
      *(_OWORD *)ppidlLast = *(_OWORD *)(a1 + 416);
      if ( (int)sub_1801F705C(a1, v4, ppidlLast, &xmmword_1805F61D8, 2, &pidl) >= 0 )
      {
        v5 = (ITEMIDLIST *)pidl;
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &ppv, ppidlLast) >= 0 )
        {
          LoadStringW(hInstance, 0x5B3Du, Buffer, 260);
          LoadStringW(hInstance, 0x5B3Eu, v12, 260);
          LoadStringW(hInstance, 0x5B3Fu, v11, 260);
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
          if ( (int)sub_180510EA4(
                      9,
                      CachedImageIndexW,
                      (unsigned int)Buffer,
                      (unsigned int)v12,
                      (__int64)v11,
                      (__int64)v5) >= 0 )
          {
            (*(void (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)a2 + 40LL))(a2, pidl);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return 0LL;
}
