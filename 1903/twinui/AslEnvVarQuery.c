/*
 * XREFs of AslEnvVarQuery @ 0x18004EECC
 * Callers:
 *     AslEnvExpandStrings @ 0x18004ED58 (AslEnvExpandStrings.c)
 * Callees:
 *     RtlDownlevelGetNtSystemRoot @ 0x180012500 (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *Environment,
        WCHAR *Name,
        unsigned __int64 NameLength,
        wchar_t *Value,
        unsigned __int64 ValueLength,
        unsigned __int64 *ReturnLength)
{
  const wchar_t *v6; // r13
  unsigned int v7; // edi
  const wchar_t *NtSystemRoot; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  const wchar_t *v14; // rbp
  WCHAR *i; // r15
  WCHAR v16; // bx
  int v17; // r8d
  WCHAR *v18; // rdx
  __int64 v19; // rcx
  _BYTE *v20; // rdx
  unsigned __int64 v21; // rsi

  v6 = &Name[NameLength];
  v7 = 0;
  if ( NameLength < 0xA || _wcsnicmp(Name, L"systemroot", 0xAuLL) )
  {
    if ( Environment )
    {
      while ( *Environment )
      {
        v14 = Environment;
        for ( i = Name; i < v6; ++i )
        {
          if ( !*Environment )
            break;
          v16 = RtlUpcaseUnicodeChar(*Environment);
          if ( v16 != RtlUpcaseUnicodeChar(*i) )
            break;
          ++Environment;
        }
        if ( i == v6 && *Environment == 61 )
        {
          v17 = 1;
LABEL_20:
          v18 = Environment;
          if ( *Environment )
          {
            v19 = 0LL;
            do
            {
              if ( (__int64)(v19 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
                break;
              ++Environment;
              v19 += 2LL;
            }
            while ( *Environment );
          }
          if ( v17 )
          {
            v20 = v18 + 1;
            v21 = ((char *)Environment - v20) >> 1;
            if ( v21 < ValueLength )
            {
              memcpy_0(Value, v20, 2 * v21);
              Value[v21] = 0;
            }
            else
            {
              if ( Value && ValueLength )
                *Value = 0;
              v7 = -1073741789;
              ++v21;
            }
            *ReturnLength = v21;
            return v7;
          }
        }
        else
        {
          v17 = 0;
          while ( *Environment )
          {
            if ( *Environment == 61 && Environment != v14 )
              goto LABEL_20;
            ++Environment;
          }
        }
        ++Environment;
      }
    }
    return (unsigned int)-1073741568;
  }
  else
  {
    NtSystemRoot = RtlDownlevelGetNtSystemRoot();
    v12 = -1LL;
    do
      ++v12;
    while ( NtSystemRoot[v12] );
    if ( v12 < ValueLength )
    {
      *ReturnLength = v12;
      v13 = v12;
      memcpy_0(Value, NtSystemRoot, v13 * 2);
      Value[v13] = 0;
    }
    else
    {
      if ( Value && ValueLength )
        *Value = 0;
      v7 = -1073741789;
      *ReturnLength = v12 + 1;
    }
  }
  return v7;
}
