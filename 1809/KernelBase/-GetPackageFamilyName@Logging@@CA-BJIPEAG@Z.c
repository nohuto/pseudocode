/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800DA8B8
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DAA00 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DAA9C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18000B950 (GetCurrentPackageFamilyName.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DAF50 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  unsigned int CurrentPackageFamilyName; // eax
  char *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 v8; // r9
  unsigned int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp+8h] BYREF

  v2 = 65LL;
  packageFamilyNameLength = 65;
  v3 = a2;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x15E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)CurrentPackageFamilyName,
    v10);
  v5 = (char *)((char *)L"<null>" - (char *)v3);
  do
  {
    if ( v2 == -2147483581 )
      break;
    v6 = *(unsigned __int16 *)((char *)v3 + (_QWORD)v5);
    if ( !v6 )
      break;
    *v3++ = v6;
    --v2;
  }
  while ( v2 );
  v7 = v3 - 1;
  v8 = 2147483653LL;
  if ( v2 )
  {
    v7 = v3;
    v8 = 0LL;
  }
  *v7 = 0;
  if ( v2 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x161,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v8,
             v11);
}
