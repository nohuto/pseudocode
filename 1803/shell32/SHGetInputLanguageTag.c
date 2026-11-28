/*
 * XREFs of SHGetInputLanguageTag @ 0x1804E40B4
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x1804CB184 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SHGetInputLanguageTag(char **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0LL;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = -1LL;
    do
      ++v7;
    while ( StringRawBuffer[v7] );
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, StringRawBuffer, v7, v9, a1);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
