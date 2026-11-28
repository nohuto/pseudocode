/*
 * XREFs of sub_180031084 @ 0x180031084
 * Callers:
 *     sub_180003610 @ 0x180003610 (sub_180003610.c)
 *     sub_180005F78 @ 0x180005F78 (sub_180005F78.c)
 *     sub_180017270 @ 0x180017270 (sub_180017270.c)
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180277140 @ 0x180277140 (sub_180277140.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_1803BB650 @ 0x1803BB650 (sub_1803BB650.c)
 *     sub_180435408 @ 0x180435408 (sub_180435408.c)
 *     sub_1804BF920 @ 0x1804BF920 (sub_1804BF920.c)
 *     sub_1804C0B3C @ 0x1804C0B3C (sub_1804C0B3C.c)
 *     sub_180538A40 @ 0x180538A40 (sub_180538A40.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_180031218 @ 0x180031218 (sub_180031218.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022B9E8 @ 0x18022B9E8 (sub_18022B9E8.c)
 *     sub_18022BA80 @ 0x18022BA80 (sub_18022BA80.c)
 */

__int64 __fastcall sub_180031084(__int64 *a1, char a2, LPITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  _DWORD *v7; // rdi
  __int64 v8; // rax
  LPITEMIDLIST v9; // rax
  const CHAR *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  ITEMIDLIST *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+54h] [rbp-ACh]
  int v20; // [rsp+58h] [rbp-A8h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[2088]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( !a1 )
    return (unsigned int)v6;
  sub_180031218();
  sub_180031218();
  v19 = -1;
  v18 = 1;
  v16 = word_1806D6878;
  v7 = 0LL;
  v8 = *a1;
  v17 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v20 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v8 + 24))(a1, &v16, &hMem);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(hMem.hBitmap);
    if ( !v7 )
    {
      ReleaseStgMedium(&hMem);
      v6 = sub_180036360();
    }
  }
  if ( v6 >= 0 )
  {
    if ( (a2 & 8) != 0 && *v7 != 1 )
    {
      v6 = -2147467259;
    }
    else
    {
      if ( *v7 )
        v9 = ILCombine(
               (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[1]),
               (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[2]));
      else
        v9 = 0LL;
      *a3 = v9;
      v6 = v9 == 0LL ? 0x8007000E : 0;
    }
    if ( hMem.hBitmap && hMem.tymed == 1 )
      GlobalUnlock(hMem.hBitmap);
    ReleaseStgMedium(&hMem);
    goto LABEL_15;
  }
  if ( (a2 & 2) == 0 )
  {
    v6 = sub_18022BA80(a1, pszName, 2084LL);
    if ( v6 < 0 )
    {
LABEL_26:
      if ( (a2 & 4) == 0 )
      {
        v11 = (const CHAR *)sub_18022B9E8(a1, (unsigned __int16)word_1806D6870, &hMem);
        if ( v11 )
        {
          SHAnsiToUnicode(v11, pszName, 2084);
          v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
          sub_180005D84(v12, &hMem);
        }
      }
LABEL_15:
      if ( v6 < 0 )
        return (unsigned int)v6;
      goto LABEL_16;
    }
    v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    a2 |= 4u;
  }
  if ( v6 < 0 )
    goto LABEL_26;
LABEL_16:
  if ( (a2 & 1) != 0 && (int)sub_180030950(*a3, 0LL, (__int64)&stru_1805F6628, &v15) >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v15 + 32LL))(v15, &v14);
    if ( v13 >= 0 && v14 )
    {
      CoTaskMemFree(*a3);
      *a3 = v14;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v6;
}
