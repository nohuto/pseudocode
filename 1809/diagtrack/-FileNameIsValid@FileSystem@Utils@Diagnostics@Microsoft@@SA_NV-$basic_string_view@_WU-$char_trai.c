/*
 * XREFs of ?FileNameIsValid@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016530
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVWideStringStream@34@_NKPEAKK@Z @ 0x18008AF04 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::FileNameIsValid(_QWORD *a1)
{
  __int64 v1; // rbx
  _WORD *v2; // rdi
  const wchar_t *v3; // rcx
  wchar_t v4; // ax
  unsigned __int64 v5; // rdx
  _WORD *v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // r9
  const wchar_t *v9; // rcx
  __int64 v10; // rdx
  _BYTE v12[256]; // [rsp+20h] [rbp-118h] BYREF

  v1 = a1[1];
  v2 = (_WORD *)*a1;
  if ( v1 )
  {
    memset_0(v12, 0, sizeof(v12));
    v3 = L"<>:\"/\\|?*";
    while ( 1 )
    {
      v4 = *v3;
      if ( *v3 >= 0x100u )
        break;
      ++v3;
      v12[(unsigned __int8)v4] = 1;
      if ( v3 == L"" )
      {
        v5 = (unsigned __int64)&v2[v1];
        v6 = v2;
        if ( (unsigned __int64)v2 >= v5 )
          goto LABEL_16;
        while ( *v6 >= 0x100u || !v12[(unsigned __int16)*v6] )
        {
          if ( (unsigned __int64)++v6 >= v5 )
            goto LABEL_16;
        }
        goto LABEL_10;
      }
    }
    v8 = (unsigned __int64)&v2[v1];
    v6 = v2;
    if ( (unsigned __int64)v2 < v8 )
    {
LABEL_12:
      v9 = L"<>:\"/\\|?*";
      v10 = 9LL;
      while ( *v9 != *v6 )
      {
        ++v9;
        if ( !--v10 )
        {
          if ( (unsigned __int64)++v6 < v8 )
            goto LABEL_12;
          goto LABEL_16;
        }
      }
LABEL_10:
      v7 = v6 - v2;
      return v7 == -1;
    }
  }
LABEL_16:
  v7 = -1LL;
  return v7 == -1;
}
