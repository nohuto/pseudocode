/*
 * XREFs of ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z @ 0x1800CF780
 * Callers:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800CF69C (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x18020A2B0 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 */

__int64 __fastcall CTopViewDescription::_GetPersistenceKey(CTopViewDescription *this, unsigned __int16 *a2)
{
  int v4; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = memcmp_0((char *)this + 56, &GUID_NULL, 0x10uLL);
  SHStringFromGUIDW((char *)this + (v4 != 0 ? 0x10 : 0) + 40, v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  return StringCchPrintfW(
           a2,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
