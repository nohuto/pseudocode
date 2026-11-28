/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800B82E4
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800B79C0 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180597388 )
    abort();
  --qword_180597388;
  qword_1805989F0[qword_180597388] = EncodePointer(a1);
}
