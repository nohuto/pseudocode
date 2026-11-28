/*
 * XREFs of SHGetUserSid @ 0x1801DC420
 * Callers:
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator() @ 0x18011CF40 (wistd--__function--__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_--operato.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x180124528 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1801DC788 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, __int64 a3)
{
  signed int v4; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  signed int LastError; // eax
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  v4 = SHQueryToken<_TOKEN_USER>(a1, a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
    {
      LastError = GetLastError();
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = LastError;
      if ( v4 >= 0 )
        v4 = -2147467259;
    }
    LocalFree(v6);
  }
  return (unsigned int)v4;
}
