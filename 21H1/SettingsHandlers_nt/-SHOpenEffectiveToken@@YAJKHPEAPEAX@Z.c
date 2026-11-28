/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801DAA4C
 * Callers:
 *     ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x1801DAB98 (-IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801DAD54 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1801DAE78 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHOpenEffectiveToken(__int64 a1, __int64 a2, void **a3)
{
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  signed int v6; // ecx
  HANDLE CurrentProcess; // rax
  signed int v8; // eax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, a3) )
    return 0;
  LastError = GetLastError();
  v6 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v6 = LastError;
  if ( v6 >= 0 )
    v6 = -2147467259;
  if ( v6 == -2147023888 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, a3) )
      return 0;
    v8 = GetLastError();
    v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v6 = v8;
    if ( v6 >= 0 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
