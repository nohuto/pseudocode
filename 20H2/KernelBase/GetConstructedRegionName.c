/*
 * XREFs of GetConstructedRegionName @ 0x1800ED194
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C404 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x18004C9C0 (GetStringTableEntry.c)
 *     GetRegionName @ 0x180080FBC (GetRegionName.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     StringCchCatExW @ 0x1800EFC04 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedRegionName(unsigned __int16 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rdi
  signed int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  __int64 v17; // rax
  unsigned __int16 *v18; // rcx
  __int64 v19; // r8
  unsigned __int16 *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  char *v23; // r9
  unsigned __int16 v24; // r8
  unsigned __int16 *v25; // rax
  const wchar_t *v26; // r8
  size_t *v28; // [rsp+20h] [rbp-48h]
  DWORD v29; // [rsp+28h] [rbp-40h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v31; // [rsp+38h] [rbp-30h] BYREF

  ppszDestEnd = a1;
  LODWORD(v6) = 0;
  v7 = 0;
  if ( a4 )
  {
    LODWORD(v6) = GetStringTableEntry(0x1000u, a1, 86, 2);
  }
  else
  {
    v8 = 86LL;
    v9 = a1;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v7 = v8 == 0 ? 0x80070057 : 0;
    if ( v8 )
      v10 = 86 - v8;
    else
      v10 = 0LL;
    if ( v8 )
    {
      v11 = &a1[v10];
      v12 = 86 - v10;
      if ( v10 != 86 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"Unknown Region" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v7 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
  }
  if ( v7 >= 0 )
  {
    v17 = 86LL;
    v18 = a1;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 );
    v19 = v17 ? 86 - v17 : 0LL;
    if ( v17 )
    {
      v20 = &a1[v19];
      v21 = 86 - v19;
      if ( v19 != 86 )
      {
        v22 = 2147483646LL;
        v23 = (char *)((char *)L" (" - (char *)v20);
        do
        {
          if ( !v22 )
            break;
          v24 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v20 = v24;
          --v22;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v25 = v20 - 1;
      if ( v21 )
        v25 = v20;
      *v25 = 0;
      if ( v21
        && (unsigned int)GetRegionName(*(_QWORD *)(a3 + 8), &v31)
        && (int)StringCchCatW(a1, 86LL, (char *)&v31) >= 0
        && StringCchCatExW(a1, 0x56uLL, v26, &ppszDestEnd, v28, v29) >= 0 )
      {
        return (unsigned int)(ppszDestEnd - a1);
      }
    }
  }
  return (unsigned int)v6;
}
