/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022F1D4
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180228C5C (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x18022CDBC (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::StringBuilder::AppendString(unsigned int **this, const unsigned __int16 *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v3; // rax
  __int64 v4; // r8
  signed int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(v2) = 0;
  if ( a2 )
  {
    v3 = a2;
    v4 = 0x3FFFFFFFLL;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? 0x80070057 : 0;
    v2 = (0x3FFFFFFF - v4) & -(__int64)(v4 != 0);
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 >= 0 )
    return Common::StringBuilder::InsertChars((Common::StringBuilder *)this, *this[1], a2, v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x35,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v5);
  return v5;
}
