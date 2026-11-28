/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18001D7AC
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001CCB0 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180363D88 )
    abort();
  --qword_180363D88;
  qword_180364E50[qword_180363D88] = EncodePointer(a1);
}
