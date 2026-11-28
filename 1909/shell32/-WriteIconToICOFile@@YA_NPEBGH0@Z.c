/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18053ABA0
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D8E08 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 * Callees:
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180539F00 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsIconFile@@YA_NPEBG@Z @ 0x180539F64 (-IsIconFile@@YA_NPEBG@Z.c)
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18053A118 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18053A534 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x18053A968 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 */

char __fastcall WriteIconToICOFile(LPCWSTR lpSrc, int a2, const unsigned __int16 *a3)
{
  char v3; // bl
  struct ICONRESOURCE *IconFromICOFile; // rax
  struct ICONRESOURCE *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 && *a3 )
  {
    if ( IsIconFile(lpSrc) )
      IconFromICOFile = ReadIconFromICOFile(lpSrc);
    else
      IconFromICOFile = ReadIconFromEXEFile(lpSrc, a2);
    v9 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v3 = WriteIconToICOFile(IconFromICOFile, a3);
      FreeIconResource(&v9);
    }
  }
  return v3;
}
