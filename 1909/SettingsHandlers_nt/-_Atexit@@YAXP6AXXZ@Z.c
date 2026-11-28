/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18001D80C
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001CD10 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180364D88 )
    abort();
  --qword_180364D88;
  qword_180365E50[qword_180364D88] = EncodePointer(a1);
}
