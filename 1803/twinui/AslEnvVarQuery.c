/*
 * XREFs of AslEnvVarQuery @ 0x1803E189C
 * Callers:
 *     AslEnvExpandStrings @ 0x1803E13C4 (AslEnvExpandStrings.c)
 * Callees:
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  WCHAR *v6; // r13
  unsigned int v7; // edi
  __int64 v11; // rsi
  HMODULE Library; // rax
  HMODULE v13; // rbx
  __int64 (*ProcAddress)(void); // rax
  unsigned __int64 v15; // rbx
  size_t v16; // rbx
  WCHAR *v17; // rbp
  WCHAR *v18; // r15
  WCHAR v19; // bx
  int v20; // r8d
  WCHAR *v21; // rdx
  __int64 v22; // rcx
  _BYTE *v23; // rdx
  unsigned __int64 v24; // rsi

  v6 = (WCHAR *)&a2[a3];
  v7 = 0;
  if ( a3 < 0xA || _wcsnicmp(a2, L"systemroot", 0xAuLL) )
  {
    if ( a1 )
    {
      while ( *a1 )
      {
        v17 = a1;
        v18 = (WCHAR *)a2;
        if ( a2 < (const wchar_t *)v6 )
        {
          do
          {
            if ( !*a1 )
              break;
            v19 = RtlUpcaseUnicodeChar(*a1);
            if ( v19 != RtlUpcaseUnicodeChar(*v18) )
              break;
            ++a1;
            ++v18;
          }
          while ( v18 < v6 );
        }
        if ( v18 == v6 && *a1 == 61 )
        {
          v20 = 1;
LABEL_26:
          v21 = a1;
          if ( *a1 )
          {
            v22 = 0LL;
            do
            {
              if ( (__int64)(v22 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
                break;
              ++a1;
              v22 += 2LL;
            }
            while ( *a1 );
          }
          if ( v20 )
          {
            v23 = v21 + 1;
            v24 = ((char *)a1 - v23) >> 1;
            if ( v24 < a5 )
            {
              memcpy_0(a4, v23, 2 * v24);
              a4[v24] = 0;
            }
            else
            {
              if ( a4 && a5 )
                *a4 = 0;
              v7 = -1073741789;
              ++v24;
            }
            *a6 = v24;
            return v7;
          }
        }
        else
        {
          v20 = 0;
          while ( *a1 )
          {
            if ( *a1 == 61 && a1 != v17 )
              goto LABEL_26;
            ++a1;
          }
        }
        ++a1;
      }
    }
    return (unsigned int)-1073741568;
  }
  else
  {
    v11 = (__int64)qword_18055D1C0;
    if ( !qword_18055D1C0 )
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
      qword_18055D1C0 = (void *)v11;
    }
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(v11 + 2 * v15) );
    if ( v15 < a5 )
    {
      *a6 = v15;
      v16 = v15;
      memcpy_0(a4, (const void *)v11, v16 * 2);
      a4[v16] = 0;
    }
    else
    {
      if ( a4 && a5 )
        *a4 = 0;
      v7 = -1073741789;
      *a6 = v15 + 1;
    }
  }
  return v7;
}
