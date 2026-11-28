/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180266498
 * Callers:
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x180262B04 (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263510 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800CC004 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180266544 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 */

__int64 __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int *v8; // rax
  __int64 v9; // rbp
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  v4 = StringCchLengthW(a2, 0x3FFFFFFFLL, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = (unsigned int *)*((_QWORD *)this + 1);
    v9 = *v8;
    v10 = Common::StringBuilder::Insert(this, *v8, v13);
    v5 = v10;
    if ( v10 >= 0 )
    {
      memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v9), a2, 2LL * (unsigned int)v13);
      return 0;
    }
    v6 = (unsigned int)v10;
    v7 = 122LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 54LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v7,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)v6);
  return v5;
}
