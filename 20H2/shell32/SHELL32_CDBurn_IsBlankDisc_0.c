/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc_0 @ 0x1801C8DD4
 * Callers:
 *     SHELL32_CDBurn_IsBlankDisc @ 0x1802A9980 (SHELL32_CDBurn_IsBlankDisc.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x1802A9990 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     sub_1803519E0 @ 0x1803519E0 (sub_1803519E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc_0(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801D196C(a1, L"Blank Disc", &v3, 4LL) >= 0 )
    return v3;
  return v1;
}
