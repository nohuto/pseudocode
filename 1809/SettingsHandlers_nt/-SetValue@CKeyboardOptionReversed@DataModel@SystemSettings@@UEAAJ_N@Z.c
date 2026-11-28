/*
 * XREFs of ?SetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180042C40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180042B10 (-SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionReversed::SetValue(const unsigned __int16 **this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::CKeyboardOption::SetValue(this, a2 ^ 1u);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEA,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
