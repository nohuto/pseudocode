/*
 * XREFs of ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1803EB844
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1802EA470 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1803EB8F4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

__int64 __fastcall ClickNoteCommon::GetLongPressPackageFamilyName(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
         L"PackageFamilyName",
         &word_180453F83[1],
         a1,
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      376LL,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
