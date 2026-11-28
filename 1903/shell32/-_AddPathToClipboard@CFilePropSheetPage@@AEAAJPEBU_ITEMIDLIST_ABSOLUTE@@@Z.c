/*
 * XREFs of ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180343AC8
 * Callers:
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x180344AC0 (-_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801EBC94 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_AddPathToClipboard(HWND *this, const ITEMIDLIST *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  void *v5; // rcx
  char *v6; // rax
  HANDLE v7; // rax
  signed int LastError; // eax
  signed int v9; // eax
  HGLOBAL hMem; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v3 = SHGetNameAndFlagsW(a2, 0x8000u, String, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)(lstrlenW(String) + 1);
    v3 = CTGlobalAllocPolicy::Alloc(v5, 64, 2 * v4, &hMem);
    if ( v3 >= 0 )
    {
      v6 = (char *)GlobalLock(hMem);
      StringCchCopyW(v6, (unsigned int)v4, (char *)String);
      GlobalUnlock(hMem);
      if ( OpenClipboard(this[2]) )
      {
        v7 = SetClipboardData(0xDu, hMem);
        if ( v7 != hMem )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseClipboard();
      }
      else
      {
        v9 = GetLastError();
        v3 = v9;
        if ( v9 > 0 )
          v3 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v3 < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)v3;
}
