/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800DA608
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DA764 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA800 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180062150 (GetCurrentPackageFamilyName.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DACF0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  unsigned int CurrentPackageFamilyName; // eax
  char *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  unsigned int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 65LL;
  v12 = 65;
  v3 = a2;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&v12, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x15E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)CurrentPackageFamilyName,
    v9);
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
  if ( v2 )
    v7 = v3;
  *v7 = 0;
  if ( v2 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x161,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)0x80000005LL,
             v10);
}
