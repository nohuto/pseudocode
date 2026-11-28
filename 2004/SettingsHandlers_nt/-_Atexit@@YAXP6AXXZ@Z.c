/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18023AB38
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18023A060 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180397D98 )
    abort();
  --qword_180397D98;
  qword_1803995D0[qword_180397D98] = EncodePointer(a1);
}
