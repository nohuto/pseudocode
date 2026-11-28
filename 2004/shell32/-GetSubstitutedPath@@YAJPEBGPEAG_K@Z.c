/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x18005DC74
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x18005DC18 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubstitutedPath(char *a1, unsigned __int16 *a2)
{
  WCHAR *v2; // rdx
  __int64 v3; // rax
  signed __int64 v4; // r8
  WCHAR v5; // cx
  unsigned int v6; // ebx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v2 = DeviceName;
  v3 = 3LL;
  v4 = a1 - (char *)DeviceName;
  while ( --v3 )
  {
    v5 = *(WCHAR *)((char *)v2 + v4);
    if ( !v5 )
      break;
    *v2++ = v5;
  }
  v6 = 1;
  *v2 = 0;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
    return StrCmpNCW(TargetPath, L"\\??\\", 4) != 0;
  return v6;
}
