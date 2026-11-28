/*
 * XREFs of PathReplaceGreedy @ 0x1800591B0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x180058B84 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall PathReplaceGreedy(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  int v4; // r12d
  unsigned __int16 v7; // r9
  unsigned __int16 *v8; // r11
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // si
  __int64 v11; // rcx
  WCHAR v12; // di
  unsigned __int16 v13; // cx
  unsigned __int16 *v15; // rdi
  unsigned __int16 v16; // ax
  int v17; // r9d
  int v18; // r8d
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // r10
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  _WORD v28[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v29; // [rsp+18h] [rbp-8h]
  unsigned __int16 v30; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v31; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v32; // [rsp+30h] [rbp+10h]

  v3 = *a3;
  v4 = 0;
  v32 = a2;
  v7 = 0;
  v8 = 0LL;
  v30 = 0;
  v31 = 0LL;
  if ( v3 < *a1 )
    return 0LL;
  v9 = 0;
  if ( (v3 & 0xFFFE) == 0 )
    return 0LL;
  do
  {
    v10 = 0;
    if ( (*a1 & 0xFFFE) != 0 )
    {
      do
      {
        v11 = v9 + (unsigned int)v10;
        if ( (unsigned int)v11 >= *a3 >> 1 )
          break;
        v12 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v11));
        if ( v12 != RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v10)) )
          break;
        ++v10;
      }
      while ( v10 < (unsigned __int16)(*a1 >> 1) );
      v8 = v31;
      v7 = v30;
    }
    if ( v10 == *a1 >> 1 )
    {
      v27 = v9 + (unsigned int)v10;
      if ( (_DWORD)v27 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v27) == 92 )
      {
        v29 = v8;
        ++v7;
        v31 = v28;
        v30 = v7;
        v8 = v28;
        v28[0] = v9;
        v28[1] = v9 + v10;
      }
    }
    v13 = *a3;
    ++v9;
  }
  while ( v9 < (unsigned __int16)(*a3 >> 1) );
  if ( !v8 )
    return 0LL;
  v15 = v32;
  if ( *v32 <= *a1 || v13 + v7 * (*v32 - (unsigned int)*a1) <= a3[1] )
  {
    v16 = a3[1];
    v17 = (v16 >> 1) - 1;
    v18 = (v13 >> 1) - 1;
    if ( v18 >= 0 )
    {
      do
      {
        if ( v8 && v18 < v8[1] )
        {
          v23 = *v15;
          v24 = 0;
          if ( (*v15 & 0xFFFE) != 0 )
          {
            do
            {
              v25 = v24++;
              v26 = v17--;
              *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v26) = *(_WORD *)(*((_QWORD *)v15 + 1)
                                                                   + 2 * (((unsigned __int64)v23 >> 1) - v25)
                                                                   - 2);
              v23 = *v15;
            }
            while ( v24 < (unsigned __int16)(*v15 >> 1) );
          }
          v18 = *v8;
          v8 = (unsigned __int16 *)*((_QWORD *)v8 + 1);
        }
        else
        {
          v19 = v17--;
          *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v19) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v18);
        }
        --v18;
      }
      while ( v18 >= 0 );
      v16 = a3[1];
    }
    v20 = v17 + 1;
    if ( v17 + 1 < v16 >> 1 )
    {
      v21 = 2LL * v20;
      do
      {
        v21 += 2LL;
        v22 = v4;
        ++v20;
        ++v4;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v22) = *(_WORD *)(v21 + *((_QWORD *)a3 + 1) - 2);
      }
      while ( v20 < a3[1] >> 1 );
    }
    *a3 = 2 * v4;
    return 0LL;
  }
  return 2147483653LL;
}
