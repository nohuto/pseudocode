/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800B8A74
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800B8150 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180597408 )
    abort();
  --qword_180597408;
  qword_180598A80[qword_180597408] = EncodePointer(a1);
}
