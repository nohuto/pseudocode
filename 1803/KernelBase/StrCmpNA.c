/*
 * XREFs of StrCmpNA @ 0x1800A7EE0
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x1800043E0 (_StrCmpNA.c)
 *     GetCPInfo @ 0x18001EEA0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  BOOL v6; // eax
  BOOL v7; // r9d
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v6 = GetCPInfo(0, &CPInfo);
  v7 = 0;
  if ( v6 )
    v7 = CPInfo.LeadByte[0] != 0;
  return StrCmpNA((unsigned __int64)psz1, (CHAR *)psz2, nChar, v7);
}
