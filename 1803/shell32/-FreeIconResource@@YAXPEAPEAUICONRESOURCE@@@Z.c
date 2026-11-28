/*
 * XREFs of ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1804BCF40
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BD130 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1804BD54C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1804BDB90 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1800DF925 (LocalFree_0.c)
 */

void __fastcall FreeIconResource(struct ICONRESOURCE **a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < v1[261]; ++i )
      LocalFree_0(*(HLOCAL *)&v1[16 * (unsigned __int64)i + 266]);
    LocalFree_0(v1);
    *a1 = 0LL;
  }
}
