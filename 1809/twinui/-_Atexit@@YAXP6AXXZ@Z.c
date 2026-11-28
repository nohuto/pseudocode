/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18009E4F4
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18009DB50 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1805A6028 )
    abort();
  --qword_1805A6028;
  qword_1805A7660[qword_1805A6028] = EncodePointer(a1);
}
