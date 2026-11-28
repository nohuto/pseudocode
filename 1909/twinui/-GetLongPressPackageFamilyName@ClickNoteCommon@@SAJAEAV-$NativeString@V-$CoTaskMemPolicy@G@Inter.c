/*
 * XREFs of ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804505B0
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036BAB0 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180450670 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

__int64 __fastcall ClickNoteCommon::GetLongPressPackageFamilyName(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
         L"PackageFamilyName",
         &pszDefault,
         a1,
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
