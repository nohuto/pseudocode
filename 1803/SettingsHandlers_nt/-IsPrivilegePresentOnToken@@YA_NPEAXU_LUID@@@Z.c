/*
 * XREFs of ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x180072CAC
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180072D14 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18021AAE8 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

bool __fastcall IsPrivilegePresentOnToken(void *a1, struct _LUID a2)
{
  DWORD LowPart; // ebx
  bool v3; // di
  __int64 v4; // rdx
  LONG HighPart; // [rsp+3Ch] [rbp+14h]
  _DWORD *hMem; // [rsp+40h] [rbp+18h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  v3 = 0;
  if ( (int)SHQueryToken<_TOKEN_PRIVILEGES>(a1) >= 0 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *hMem )
        break;
      v3 = __PAIR64__(HighPart, LowPart) == *(_QWORD *)&hMem[3 * v4 + 1];
      v4 = (unsigned int)(v4 + 1);
    }
    while ( !v3 );
    LocalFree(hMem);
  }
  return v3;
}
