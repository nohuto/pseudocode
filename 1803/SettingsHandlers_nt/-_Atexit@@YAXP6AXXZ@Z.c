/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18001C42C
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001B9D4 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180461908 )
    abort();
  --qword_180461908;
  qword_180462EF0[qword_180461908] = EncodePointer(a1);
}
