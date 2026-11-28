/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18001D0EC
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001C8C0 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1803DEA08 )
    abort();
  --qword_1803DEA08;
  qword_1803E0000[qword_1803DEA08] = EncodePointer(a1);
}
