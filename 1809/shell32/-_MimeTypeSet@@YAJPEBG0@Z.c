/*
 * XREFs of ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1801A4380
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A278C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall _MimeTypeSet(const unsigned __int16 *a1, BYTE *a2)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  result = StringCchPrintfW(
             v4,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a1);
  if ( (int)result >= 0 )
    return SHRegSetString(HKEY_CURRENT_USER, v4, L"Progid", a2);
  return result;
}
