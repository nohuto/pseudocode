/*
 * XREFs of ?GetPersistenceBagName@CTopViewDescription@@UEAAJPEAPEAG@Z @ 0x18019FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 */

HRESULT __fastcall CTopViewDescription::GetPersistenceBagName(CTopViewDescription *this, unsigned __int16 **a2)
{
  int v4; // eax
  HRESULT result; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-2C8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = memcmp_0((char *)this + 56, &GUID_NULL, 0x10uLL);
  SHStringFromGUIDW((char *)this + (v4 != 0 ? 56LL : 40LL), v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  result = StringCchPrintfW(psz, 260LL, L"%s\\%s", v7, v6);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
