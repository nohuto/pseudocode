/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800F0104
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800EF950 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (__fastcall *pf)())
{
  if ( !atcount_cdecl )
    abort();
  --atcount_cdecl;
  atfuns_cdecl[atcount_cdecl] = (void (__fastcall *)())EncodePointer(pf);
}
