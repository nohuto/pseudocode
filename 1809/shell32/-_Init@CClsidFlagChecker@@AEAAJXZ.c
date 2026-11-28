/*
 * XREFs of ?_Init@CClsidFlagChecker@@AEAAJXZ @ 0x1804F99C8
 * Callers:
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x1804F9928 (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

signed int __fastcall CClsidFlagChecker::_Init(CClsidFlagChecker *this)
{
  signed int result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-138h] BYREF
  WCHAR SubKey[104]; // [rsp+80h] [rbp-E8h] BYREF

  result = *((_DWORD *)this + 8);
  if ( result == -2147221497 )
  {
    result = StringFromGUID2((const GUID *const)this, sz, 39) == 0 ? 0x80004005 : 0;
    *((_DWORD *)this + 8) = result;
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 4) )
        result = *((_DWORD *)this + 4) == 1
               ? StringCchPrintfW(SubKey, 103LL, L"ExplorerCLSIDFlags\\%s", sz)
               : -2147023728;
      else
        result = StringCchPrintfW(SubKey, 103LL, L"CLSID\\%s", sz);
      *((_DWORD *)this + 8) = result;
      if ( result >= 0 )
      {
        result = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 3);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
        *((_DWORD *)this + 8) = result;
      }
    }
  }
  return result;
}
