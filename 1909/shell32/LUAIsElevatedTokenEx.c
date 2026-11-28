/*
 * XREFs of LUAIsElevatedTokenEx @ 0x180068E98
 * Callers:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180068D68 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x1800690AC (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAIsElevatedTokenEx(
        HANDLE TokenHandle,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *TokenInformationLength,
        _DWORD *a6)
{
  _DWORD *v6; // r14
  int v11; // r13d
  _DWORD *v12; // rsi
  NTSTATUS InformationToken; // edi
  HLOCAL v15; // rbx
  __int64 v16; // rbp
  int v17; // eax
  int v18; // [rsp+78h] [rbp+20h]

  v6 = TokenInformationLength;
  v18 = 0;
  *a4 = 0;
  v11 = 0;
  if ( v6 )
    *v6 = 0;
  v12 = a6;
  if ( a6 )
    *a6 = 0;
  InformationToken = LUAIsElevatedToken(TokenHandle);
  if ( InformationToken >= 0 )
  {
    if ( *a2 )
    {
      if ( *a3 )
      {
        InformationToken = NtQueryInformationToken(
                             TokenHandle,
                             TokenSecurityAttributes,
                             0LL,
                             0,
                             (PULONG)&TokenInformationLength);
        if ( InformationToken == -1073741789 )
        {
          v15 = LocalAlloc(0x40u, (unsigned int)TokenInformationLength);
          if ( v15 )
          {
            InformationToken = NtQueryInformationToken(
                                 TokenHandle,
                                 TokenSecurityAttributes,
                                 v15,
                                 (ULONG)TokenInformationLength,
                                 (PULONG)&TokenInformationLength);
            if ( InformationToken >= 0 )
            {
              v16 = 0LL;
              if ( *((_DWORD *)v15 + 1) )
              {
                while ( RtlCompareUnicodeString(
                          &stru_180563710,
                          (PCUNICODE_STRING)(*((_QWORD *)v15 + 1) + 40 * v16),
                          1u) )
                {
                  if ( !RtlCompareUnicodeString(
                          &stru_180563740,
                          (PCUNICODE_STRING)(*((_QWORD *)v15 + 1) + 40 * v16),
                          1u) )
                  {
                    *a4 = 1;
LABEL_19:
                    v17 = v18;
                    goto LABEL_20;
                  }
                  if ( RtlCompareUnicodeString(&stru_180563720, (PCUNICODE_STRING)(*((_QWORD *)v15 + 1) + 40 * v16), 1u) )
                  {
                    if ( !RtlCompareUnicodeString(
                            &stru_180563730,
                            (PCUNICODE_STRING)(*((_QWORD *)v15 + 1) + 40 * v16),
                            1u) )
                      v11 = 1;
                  }
                  else
                  {
                    v18 = 1;
                    v11 = 1;
                  }
                  v16 = (unsigned int)(v16 + 1);
                  if ( (unsigned int)v16 >= *((_DWORD *)v15 + 1) )
                    goto LABEL_19;
                }
                v17 = 1;
                *a4 = 1;
              }
              else
              {
                v17 = 0;
              }
LABEL_20:
              if ( v6 && v11 && !*a4 )
                *v6 = 1;
              if ( v12 && v17 )
                *v12 = 1;
            }
            LocalFree(v15);
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
      }
    }
  }
  return (unsigned int)InformationToken;
}
