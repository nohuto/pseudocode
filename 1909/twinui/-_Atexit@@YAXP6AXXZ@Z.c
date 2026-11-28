/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800B1E64
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800B1520 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1805CE138 )
    abort();
  --qword_1805CE138;
  qword_1805CF790[qword_1805CE138] = EncodePointer(a1);
}
