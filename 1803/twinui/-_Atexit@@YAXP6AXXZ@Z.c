/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18005940C
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x180058C54 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180553CE8 )
    abort();
  --qword_180553CE8;
  qword_180555310[qword_180553CE8] = EncodePointer(a1);
}
