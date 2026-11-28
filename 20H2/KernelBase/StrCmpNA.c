/*
 * XREFs of StrCmpNA @ 0x1800E7650
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x18004EA80 (GetCPInfo.c)
 *     _StrCmpNA @ 0x180050538 (_StrCmpNA.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
