/*
 * XREFs of sub_1805639E0 @ 0x1805639E0
 * Callers:
 *     sub_1805062C8 @ 0x1805062C8 (sub_1805062C8.c)
 *     sub_180563760 @ 0x180563760 (sub_180563760.c)
 * Callees:
 *     sub_180210F14 @ 0x180210F14 (sub_180210F14.c)
 *     sub_180563B6C @ 0x180563B6C (sub_180563B6C.c)
 */

__int64 __fastcall sub_1805639E0(PCNZWCH lpString2)
{
  char v2; // di
  BOOL v3; // esi
  unsigned int v4; // ebx
  char v5; // al
  unsigned int v6; // ecx

  v2 = 1;
  v3 = (unsigned __int8)sub_180563B6C(aFr, 2, lpString2)
    || (unsigned __int8)sub_180563B6C(aOc, 2, lpString2)
    || (unsigned __int8)sub_180563B6C(aWo, 2, lpString2);
  if ( !(unsigned __int8)sub_180563B6C(aZh, 2, lpString2) && !(unsigned __int8)sub_180563B6C(aJaJpRadstr, 12, lpString2) )
    v2 = 0;
  v4 = v3 | 2;
  if ( !v2 )
    v4 = v3;
  v5 = sub_180210F14();
  v6 = v4 | 4;
  if ( (v5 & 2) == 0 )
    return v4;
  return v6;
}
