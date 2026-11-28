/*
 * XREFs of ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800EAFC0
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800E1E04 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1801A2860 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingCorrelationVector::ValidateImpl(const char *a1, char a2)
{
  char *v4; // r8
  char v5; // bp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  char v9; // cl
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  unsigned __int64 v13; // rdi
  rsize_t v14; // rdi
  char Destination[8]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+28h] [rbp-30h]
  char v17; // [rsp+2Ah] [rbp-2Eh]

  v4 = (char *)(strchr(a1, 46) - a1);
  if ( v4 == (char *)22 )
  {
    v5 = 2;
  }
  else
  {
    if ( v4 != (char *)16 )
      return 0;
    v5 = 1;
  }
  if ( a2 )
    return v5;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v8 = 0LL;
  if ( v5 == 1 )
  {
    if ( v7 <= 0x41 )
      goto LABEL_13;
  }
  else if ( v7 <= 0x81 )
  {
LABEL_13:
    while ( 1 )
    {
      v9 = a1[v8];
      if ( (unsigned __int8)(v9 - 43) > 0x2Fu || (v10 = 0xFFFFFFC07FF1LL, !_bittest64(&v10, (char)(v9 - 43))) )
      {
        if ( (unsigned __int8)(v9 - 97) > 0x19u )
          break;
      }
      if ( ++v8 >= (unsigned __int64)v4 )
      {
        while ( a1[v8] == 46 )
        {
          v11 = v8 + 1;
          if ( v11 >= v7 )
            break;
          *(_QWORD *)Destination = 0LL;
          v16 = 0;
          v17 = 0;
          v12 = strchr(&a1[v11], 46);
          v13 = v12 ? v12 - a1 : v7;
          v14 = v13 - v11;
          if ( v14 > 0xB )
            break;
          strncpy_s(Destination, 0xBuLL, &a1[v11], v14);
          _set_errno(0);
          if ( !strtol(Destination, 0LL, 10) && Destination[0] != 48 && Destination[1] )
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
