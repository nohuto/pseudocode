/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800A34CC
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A3194 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1802140A8 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(const char *szCorrelationVector, bool fOnlyCheckVersion)
{
  unsigned __int64 v4; // r8
  char v5; // bp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  char v9; // cl
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  unsigned __int64 v13; // rdi
  rsize_t v14; // rdi
  char buffer[16]; // [rsp+20h] [rbp-38h] BYREF

  v4 = strchr(szCorrelationVector, 46) - szCorrelationVector;
  if ( v4 == 22 )
  {
    v5 = 2;
  }
  else
  {
    if ( v4 != 16 )
      return 0;
    v5 = 1;
  }
  if ( fOnlyCheckVersion )
    return v5;
  v7 = -1LL;
  do
    ++v7;
  while ( szCorrelationVector[v7] );
  v8 = 0LL;
  if ( v5 == 1 )
  {
    if ( v7 <= 0x41 )
      goto LABEL_14;
  }
  else if ( v7 <= 0x81 )
  {
LABEL_14:
    while ( 1 )
    {
      v9 = szCorrelationVector[v8];
      if ( (unsigned __int8)(v9 - 43) > 0x2Fu || (v10 = 0xFFFFFFC07FF1LL, !_bittest64(&v10, (char)(v9 - 43))) )
      {
        if ( (unsigned __int8)(v9 - 97) > 0x19u )
          break;
      }
      if ( ++v8 >= v4 )
      {
        while ( szCorrelationVector[v8] == 46 )
        {
          v11 = v8 + 1;
          if ( v11 >= v7 )
            break;
          memset(buffer, 0, 11);
          v12 = strchr(&szCorrelationVector[v11], 46);
          v13 = v12 ? v12 - szCorrelationVector : v7;
          v14 = v13 - v11;
          if ( v14 > 0xB )
            break;
          strncpy_s(buffer, 0xBuLL, &szCorrelationVector[v11], v14);
          _set_errno(0);
          if ( !strtol(buffer, 0LL, 10) && buffer[0] != 48 && buffer[1] )
            break;
          if ( *_errno() == 34 )
            break;
          v8 = v14 + v11;
          if ( v8 >= v7 )
            return v5;
        }
        return 0;
      }
    }
  }
  return 0;
}
