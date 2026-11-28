/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x1C01EDF3C
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // rbp
  __int64 v13; // r15
  _BYTE *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // r10d
  int v21; // r11d
  char v22; // dl
  unsigned __int8 v23; // dl
  char v24; // dl
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3, a4);
  v10 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL);
  result = NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v12 = 0LL;
  v13 = (unsigned int)(8 * a5);
  if ( v10 > 0 )
  {
    v14 = a7;
    v15 = a6;
    do
    {
      result = NtfsLookupRealAllocationInternal(a1, a2, 0, v12, &v26, &v25, 0LL, 0LL);
      v16 = v25;
      if ( v25 + v12 < v12 )
        break;
      v12 += v25;
      if ( (_BYTE)result )
      {
        v17 = v26;
        v18 = v26 + v25;
        if ( v26 + v25 >= v26 && v18 > v15 )
        {
          result = (unsigned int)v13;
          if ( v26 < v13 + v15 )
          {
            if ( v26 >= v15 )
            {
              if ( v26 > v15 && v18 > v13 + v15 )
                v16 = v15 + (unsigned int)v13 - v26;
            }
            else
            {
              v19 = v26 - v15;
              v26 = v15;
              v16 = v19 + v25;
              v17 = v15;
            }
            if ( v16 > (unsigned int)v13 )
              v16 = (unsigned int)v13;
            v20 = v17 - v15;
            v25 = v16;
            if ( v16 )
            {
              do
              {
                v21 = v20 & 7;
                if ( (v20 & 7) != 0 )
                {
                  if ( v16 < 8 )
                    v22 = (1 << v16) - 1;
                  else
                    v22 = -1;
                  v23 = v22 << v21;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v20 >> 3) + a4 + 16) |= v23;
                  v17 += (unsigned int)(8 - v21);
                  *v14 = 0;
                  v26 = v17;
                  result = (v23 & 1)
                         + ((v23 >> 1) & 1)
                         + ((v23 >> 2) & 1)
                         + ((v23 >> 3) & 1)
                         + ((v23 >> 4) & 1)
                         + ((v23 >> 5) & 1)
                         + ((v23 >> 6) & 1)
                         + (v23 >> 7);
                  v16 -= result;
                  v20 -= v21;
                }
                else
                {
                  if ( v16 < 8 )
                    v24 = (1 << v16) - 1;
                  else
                    v24 = -1;
                  *v14 = 1;
                  *(_BYTE *)(((unsigned __int64)v20 >> 3) + a4 + 16) |= v24;
                  result = v16;
                  *v14 = 0;
                  if ( v16 > 8 )
                    result = 8LL;
                  v17 += 8LL;
                  v26 = v17;
                  v16 -= result;
                }
                v20 += 8;
                v25 = v16;
              }
              while ( v16 );
              v15 = a6;
            }
          }
        }
      }
    }
    while ( v12 < v10 );
  }
  return result;
}
