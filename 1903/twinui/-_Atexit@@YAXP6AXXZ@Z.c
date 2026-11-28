/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800AFFC4
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800AF680 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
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
