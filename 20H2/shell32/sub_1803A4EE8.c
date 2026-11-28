/*
 * XREFs of sub_1803A4EE8 @ 0x1803A4EE8
 * Callers:
 *     sub_1803A4E10 @ 0x1803A4E10 (sub_1803A4E10.c)
 *     sub_18049C588 @ 0x18049C588 (sub_18049C588.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A4EE8(__int64 a1, char a2)
{
  APTTYPE v3; // eax
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  if ( a2 || CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    v3 = APTTYPE_MTA;
    pAptType = APTTYPE_MTA;
  }
  else
  {
    v3 = pAptType;
  }
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
  {
    *(_DWORD *)a1 = 1;
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_DWORD *)a1 = 0;
    InitializeSRWLock((PSRWLOCK)(a1 + 8));
  }
  return a1;
}
