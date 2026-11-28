/*
 * XREFs of AslEnvVarQuery @ 0x180065380
 * Callers:
 *     AslEnvExpandStrings @ 0x180065214 (AslEnvExpandStrings.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *Environment,
        WCHAR *Name,
        unsigned __int64 NameLength,
        wchar_t *Value,
        unsigned __int64 ValueLength,
        unsigned __int64 *ReturnLength)
{
  unsigned int v6; // edi
  const wchar_t *v7; // rbp
  __int64 v11; // rsi
  HMODULE Library; // rax
  HMODULE v13; // rbx
  __int64 (*ProcAddress)(void); // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  _BYTE *v17; // rdx
  unsigned __int64 v18; // rbx
  const wchar_t *v19; // r13
  WCHAR *i; // r15
  WCHAR v21; // bx
  WCHAR v22; // ax
  int v23; // r8d
  WCHAR v24; // ax
  WCHAR *v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rsi

  v6 = 0;
  v7 = &Name[NameLength];
  if ( NameLength < 0xA || _wcsnicmp(Name, L"systemroot", 0xAuLL) )
  {
    if ( !Environment )
      return (unsigned int)-1073741568;
    while ( 1 )
    {
      if ( !*Environment )
        return (unsigned int)-1073741568;
      v19 = Environment;
      for ( i = Name; i < v7; ++i )
      {
        if ( !*Environment )
          break;
        v21 = RtlUpcaseUnicodeChar(*Environment);
        if ( v21 != RtlUpcaseUnicodeChar(*i) )
          break;
        ++Environment;
      }
      if ( i == v7 && (v22 = *Environment, *Environment == 61) )
      {
        v23 = 1;
      }
      else
      {
        v24 = *Environment;
        v23 = 0;
        if ( !*Environment )
          goto LABEL_38;
        do
        {
          if ( v24 == 61 && Environment != v19 )
            break;
          v24 = *++Environment;
        }
        while ( *Environment );
        v22 = *Environment;
        if ( !*Environment )
          goto LABEL_38;
      }
      v25 = Environment;
      if ( v22 )
      {
        v26 = 0LL;
        do
        {
          if ( (__int64)(v26 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
            break;
          ++Environment;
          v26 += 2LL;
        }
        while ( *Environment );
      }
      if ( v23 )
      {
        v17 = v25 + 1;
        v27 = ((char *)Environment - v17) >> 1;
        if ( v27 < ValueLength )
        {
          v18 = v27;
          *ReturnLength = v27;
          goto LABEL_18;
        }
        if ( Value && ValueLength )
          *Value = 0;
        v16 = v27 + 1;
        goto LABEL_16;
      }
LABEL_38:
      ++Environment;
    }
  }
  v11 = (__int64)qword_180630F70;
  if ( !qword_180630F70 )
  {
    v11 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v13 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v11 = ProcAddress();
      FreeLibrary(v13);
    }
    qword_180630F70 = (void *)v11;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)(v11 + 2 * v15) );
  if ( v15 < ValueLength )
  {
    v17 = (_BYTE *)v11;
    *ReturnLength = v15;
    v18 = v15;
LABEL_18:
    memcpy_0(Value, v17, v18 * 2);
    Value[v18] = 0;
  }
  else
  {
    if ( Value && ValueLength )
      *Value = 0;
    v16 = v15 + 1;
LABEL_16:
    v6 = -1073741789;
    *ReturnLength = v16;
  }
  return v6;
}
