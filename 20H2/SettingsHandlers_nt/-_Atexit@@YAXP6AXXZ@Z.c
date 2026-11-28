/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18023D258
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18023C780 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_18039CED8 )
    abort();
  --qword_18039CED8;
  qword_18039E710[qword_18039CED8] = EncodePointer(a1);
}
