/*
 * XREFs of ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800D3244
 * Callers:
 *     PathUnExpandEnvStringsW @ 0x1800D3530 (PathUnExpandEnvStringsW.c)
 * Callees:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D3374 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 */

__int64 __fastcall _PathUnExpandEnvStrings(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  void *v8; // rdx
  unsigned int (*v9)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v10; // rdx
  unsigned int (*v11)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v12; // rdx
  unsigned int (*v13)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v14; // rdx
  unsigned int (*v15)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v16; // rdx
  unsigned int (*v17)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v18; // rdx
  unsigned int (*v19)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx

  v5 = 0;
  if ( !a3 )
  {
    if ( a4 && a5 )
      *a4 = 0;
    return 0LL;
  }
  if ( !a4 )
    return 0LL;
  if ( _UnExpandEnvironmentString(a1, a2, a3, L"%APPDATA%", a4, a5)
    || _UnExpandEnvironmentString(v9, v8, a3, L"%USERPROFILE%", a4, a5)
    || _UnExpandEnvironmentString(v11, v10, a3, L"%ALLUSERSPROFILE%", a4, a5)
    || _UnExpandEnvironmentString(v13, v12, a3, L"%ProgramFiles%", a4, a5)
    || _UnExpandEnvironmentString(v15, v14, a3, L"%SystemRoot%", a4, a5)
    || _UnExpandEnvironmentString(v17, v16, a3, L"%SystemDrive%", a4, a5)
    || _UnExpandEnvironmentString(v19, v18, a3, L"\\\\%COMPUTERNAME%", a4, a5) )
  {
    return 1;
  }
  return v5;
}
