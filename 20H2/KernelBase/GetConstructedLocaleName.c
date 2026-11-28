/*
 * XREFs of GetConstructedLocaleName @ 0x1800ECF68
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x18004C8F0 (VerLanguageNameW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C404 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x18004C9C0 (GetStringTableEntry.c)
 *     StringCchCatExW @ 0x1800EFC04 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLocaleName(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  __int64 v4; // rbp
  unsigned __int16 *v5; // r15
  __int64 v7; // rsi
  signed int v8; // ebx
  unsigned __int16 *i; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  char *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  size_t v16; // rdi
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  char *v22; // rdx
  unsigned __int16 v23; // ax
  unsigned __int16 *v24; // rax
  __int64 v25; // rcx
  size_t *v27; // [rsp+20h] [rbp-38h]
  DWORD v28; // [rsp+28h] [rbp-30h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+60h] [rbp+8h] BYREF

  v4 = (int)a2;
  ppszDestEnd = a1;
  v5 = a3;
  LODWORD(v7) = 0;
  v8 = 0;
  if ( a4 )
  {
    LODWORD(v7) = GetStringTableEntry(0x1000u, a1, a2, 0);
  }
  else
  {
    if ( (unsigned __int64)((int)a2 - 1LL) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
      goto LABEL_10;
    a2 = (int)a2;
    for ( i = a1; a2; --a2 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v8 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
      v10 = v4 - a2;
    else
LABEL_10:
      v10 = 0LL;
    if ( v8 < 0 )
      goto LABEL_41;
    a3 = &a1[v10];
    v11 = v4 - v10;
    if ( v4 != v10 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"Unknown Locale" - (char *)a3);
      do
      {
        if ( !v12 )
          break;
        v14 = *(unsigned __int16 *)((char *)a3 + (_QWORD)v13);
        if ( !v14 )
          break;
        *a3 = v14;
        --v12;
        ++a3;
        --v11;
      }
      while ( v11 );
    }
    v15 = a3 - 1;
    if ( v11 )
      v15 = a3;
    v8 = v11 == 0 ? 0x8007007A : 0;
    *v15 = 0;
  }
  if ( v8 < 0 )
    goto LABEL_41;
  v8 = 0;
  v16 = v4;
  if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
    goto LABEL_30;
  v17 = v4;
  v18 = a1;
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 );
  }
  v8 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
    v19 = v4 - v17;
  else
LABEL_30:
    v19 = 0LL;
  if ( v8 < 0 )
    goto LABEL_41;
  a3 = &a1[v19];
  v20 = v4 - v19;
  if ( v4 != v19 )
  {
    v21 = 2147483646LL;
    v22 = (char *)((char *)L" (" - (char *)a3);
    do
    {
      if ( !v21 )
        break;
      v23 = *(unsigned __int16 *)((char *)a3 + (_QWORD)v22);
      if ( !v23 )
        break;
      *a3 = v23;
      --v21;
      ++a3;
      --v20;
    }
    while ( v20 );
  }
  v24 = a3 - 1;
  if ( v20 )
    v24 = a3;
  v25 = -v20;
  v8 = v25 == 0 ? 0x8007007A : 0;
  *v24 = 0;
  if ( !v25 )
  {
LABEL_41:
    v16 = v4;
    goto LABEL_42;
  }
  v8 = StringCchCatW(a1, v4, *((char **)v5 + 1));
LABEL_42:
  if ( v8 >= 0 && StringCchCatExW(a1, v16, a3, &ppszDestEnd, v27, v28) >= 0 )
    return (unsigned int)(ppszDestEnd - a1);
  return (unsigned int)v7;
}
