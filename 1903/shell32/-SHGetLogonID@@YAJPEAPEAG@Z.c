/*
 * XREFs of ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x18002FE24
 * Callers:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x18002FCAC (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x18002FEBC (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 */

__int64 __fastcall SHGetLogonID(LPWSTR *StringSid, __int64 a2, __int64 a3)
{
  signed int v4; // ebx
  HLOCAL v5; // rdi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  signed int LastError; // eax
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  v4 = SHQueryToken<_TOKEN_GROUPS>(StringSid, a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = hMem;
    v6 = 0;
    v4 = -2147467259;
    if ( *(_DWORD *)hMem )
    {
      v7 = (char *)hMem + 16;
      while ( (*v7 & 0xC0000000) == 0 )
      {
        ++v6;
        v7 += 4;
        if ( v6 >= *(_DWORD *)hMem )
          goto LABEL_9;
      }
      if ( ConvertSidToStringSidW(*((PSID *)hMem + 2 * v6 + 1), StringSid) )
      {
        v4 = 0;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
      }
    }
LABEL_9:
    LocalFree(v5);
  }
  return (unsigned int)v4;
}
