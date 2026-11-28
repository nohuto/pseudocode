/*
 * XREFs of ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180093B54
 * Callers:
 *     ?CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z @ 0x1800939AC (-CheckSettingSyncEnabled@@YAXPEAW4SETTINGSYNCREQUIREMENTSTATUS@@_N@Z.c)
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800F4318 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

__int64 __fastcall _GetCachedProfileType(unsigned int *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  BOOL ProfileType; // eax
  __int64 result; // rax
  int Parameter; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0;
  Parameter = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CloseHandle(TokenHandle);
    ProfileType = GetProfileType((DWORD *)&TokenHandle);
    result = ResultFromWin32Bool(ProfileType);
    if ( (int)result >= 0 )
      v1 = (unsigned int)TokenHandle;
  }
  else
  {
    InitOnceExecuteOnce(
      &InitOnce,
      (PINIT_ONCE_FN)lambda_09f7f63b349e82914cc0a2e4a3eace07_::_lambda_invoker_cdecl_,
      &Parameter,
      0LL);
    result = (unsigned int)Parameter;
    if ( Parameter >= 0 )
      v1 = dword_18036F8F0;
  }
  *a1 = v1;
  return result;
}
