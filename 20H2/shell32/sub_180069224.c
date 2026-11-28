/*
 * XREFs of sub_180069224 @ 0x180069224
 * Callers:
 *     sub_1800691AC @ 0x1800691AC (sub_1800691AC.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1800D8F40 @ 0x1800D8F40 (sub_1800D8F40.c)
 *     sub_1801EF99C @ 0x1801EF99C (sub_1801EF99C.c)
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 *     sub_18038D7E8 @ 0x18038D7E8 (sub_18038D7E8.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

void __fastcall sub_180069224(char *a1, unsigned int a2)
{
  char *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        sub_180071A98(v3);
        v3 += 8;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a1);
  }
}
