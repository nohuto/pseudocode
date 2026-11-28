/*
 * XREFs of ?Init@CInstClassFactoryOld@@QEAAJXZ @ 0x180110FA8
 * Callers:
 *     DllGetClassObject @ 0x180052EB0 (DllGetClassObject.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

signed int __fastcall CInstClassFactoryOld::Init(HKEY *this)
{
  signed int result; // eax
  _BYTE v3[80]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR SubKey[256]; // [rsp+80h] [rbp-218h] BYREF

  SHStringFromGUIDW(this + 5, v3, 39LL);
  result = StringCchPrintfW(SubKey, 255LL, L"CLSID\\%s\\Instance", v3);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, this + 4);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
