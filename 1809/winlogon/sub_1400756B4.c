/*
 * XREFs of sub_1400756B4 @ 0x1400756B4
 * Callers:
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400757C4 @ 0x1400757C4 (sub_1400757C4.c)
 */

__int64 __fastcall sub_1400756B4(PSID Sid)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-448h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-444h] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-440h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+260h] [rbp-228h] BYREF

  v2 = 0;
  memset(Name, 0, 0x208uLL);
  memset(ReferencedDomainName, 0, 0x208uLL);
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    return (unsigned int)sub_1400757C4(Name);
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x13u, (__int64)&unk_140095698, LastError);
  }
  return v2;
}
