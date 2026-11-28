/*
 * XREFs of ?FileNameIsValid@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800229F4
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E500 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::FileNameIsValid(_QWORD *a1)
{
  __int64 v1; // rdi
  _WORD *v2; // rbx
  wchar_t *v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  _WORD *v6; // rcx
  bool i; // cf
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  const wchar_t *v10; // rax
  __int64 v11; // rdx
  _BYTE v13[256]; // [rsp+20h] [rbp-118h] BYREF

  v1 = a1[1];
  v2 = (_WORD *)*a1;
  if ( v1 )
  {
    memset_0(v13, 0, sizeof(v13));
    v3 = L"<>:\"/\\|?*";
    while ( *v3 < 0x100u )
    {
      v4 = *(unsigned __int8 *)v3++;
      v13[v4] = 1;
      if ( v3 == L"" )
      {
        v5 = (unsigned __int64)&v2[v1];
        v6 = v2;
        for ( i = (unsigned __int64)v2 < v5; i; i = (unsigned __int64)v6 < v5 )
        {
          if ( *v6 < 0x100u && v13[(unsigned __int16)*v6] )
            goto LABEL_10;
          ++v6;
        }
        goto LABEL_17;
      }
    }
    v9 = (unsigned __int64)&v2[v1];
    v6 = v2;
    if ( (unsigned __int64)v2 >= v9 )
      goto LABEL_17;
    while ( 1 )
    {
      v10 = L"<>:\"/\\|?*";
      v11 = 9LL;
      if ( *v6 == 60 )
        break;
      while ( v11 != 1 )
      {
        ++v10;
        --v11;
        if ( *v10 == *v6 )
        {
          if ( v10 )
            goto LABEL_10;
          break;
        }
      }
      if ( (unsigned __int64)++v6 >= v9 )
        goto LABEL_17;
    }
LABEL_10:
    v8 = v6 - v2;
  }
  else
  {
LABEL_17:
    v8 = -1LL;
  }
  return v8 == -1;
}
