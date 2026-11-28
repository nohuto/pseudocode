/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1802392B8
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1802387E0 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180396CD8 )
    abort();
  --qword_180396CD8;
  qword_180398510[qword_180396CD8] = EncodePointer(a1);
}
