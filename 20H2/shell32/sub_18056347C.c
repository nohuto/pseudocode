/*
 * XREFs of sub_18056347C @ 0x18056347C
 * Callers:
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 * Callees:
 *     sub_1802CDD1C @ 0x1802CDD1C (sub_1802CDD1C.c)
 */

char __fastcall sub_18056347C(__int16 a1)
{
  bool v1; // al
  int v2; // edx
  char v3; // cl
  __int64 v4; // r8

  v1 = sub_1802CDD1C(a1);
  v3 = 0;
  if ( v1 )
    return 1;
  if ( (unsigned __int16)(v2 - 30) <= 0x37u )
  {
    v4 = 0xE8000000000001LL;
    if ( _bittest64(&v4, (unsigned int)(v2 - 30)) )
      return 1;
  }
  if ( (_WORD)v2 == 120 )
    return 1;
  return v3;
}
