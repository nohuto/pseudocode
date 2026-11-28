/*
 * XREFs of huft_build @ 0x18018C814
 * Callers:
 *     inflate_trees_bits @ 0x18018CC74 (inflate_trees_bits.c)
 *     inflate_trees_dynamic @ 0x18018CD58 (inflate_trees_dynamic.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

__int64 __fastcall huft_build(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // r9d
  unsigned int *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rax
  __int64 result; // rax
  unsigned int v17; // edx
  unsigned int i; // ecx
  unsigned int v19; // r11d
  int v20; // r8d
  int v21; // r10d
  int v22; // ecx
  unsigned int v23; // esi
  int v24; // r8d
  __int64 v25; // r11
  char v26; // al
  __int64 v27; // rcx
  unsigned int v28; // r12d
  int v29; // esi
  int v30; // esi
  int v31; // ecx
  int v32; // esi
  int v33; // edx
  int v34; // ecx
  __int64 v35; // rax
  unsigned int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ebx
  unsigned int v41; // r15d
  unsigned int *v42; // r8
  __int64 v43; // r12
  unsigned int v44; // edi
  __int64 v45; // r14
  unsigned int v46; // r13d
  unsigned int v47; // ecx
  int v48; // edx
  unsigned int v49; // r8d
  unsigned int v50; // ecx
  int v51; // edx
  unsigned int *v52; // rax
  unsigned int v53; // edx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  unsigned int v57; // ecx
  __int64 v58; // rcx
  __int64 j; // rdx
  unsigned int k; // eax
  __int64 v61; // [rsp+20h] [rbp-E0h]
  unsigned int v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-C8h]
  unsigned int v65; // [rsp+40h] [rbp-C0h]
  char v66; // [rsp+44h] [rbp-BCh]
  int v67; // [rsp+48h] [rbp-B8h]
  int v69; // [rsp+50h] [rbp-B0h]
  _DWORD v71[14]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-38h]
  _DWORD v73[16]; // [rsp+D0h] [rbp-30h]
  _QWORD v74[16]; // [rsp+110h] [rbp+10h]

  memset_0(v71, 0, sizeof(v71));
  v12 = 0;
  v13 = a1;
  v72 = 0LL;
  v14 = a2;
  do
  {
    v15 = *v13++;
    ++v71[v15];
    --v14;
  }
  while ( v14 );
  if ( v71[0] == a2 )
  {
    *a6 = 0LL;
    result = 0LL;
    *a7 = 0;
    return result;
  }
  v17 = *a7;
  for ( i = 1; i <= 0xF; ++i )
  {
    v19 = i;
    v20 = v71[i];
    if ( v20 )
      break;
  }
  v21 = v19 + 1;
  v22 = 15;
  if ( v20 )
    v21 = v19;
  if ( v17 < v21 )
    v17 = v21;
  do
  {
    v23 = v22;
    v24 = v71[v22];
    if ( v24 )
      break;
    --v22;
  }
  while ( v22 );
  v25 = v23 - 1;
  v26 = v17;
  v27 = (unsigned int)v21;
  if ( v24 )
    v25 = v23;
  v69 = v25;
  v28 = v25;
  if ( v17 > (unsigned int)v25 )
    v26 = v25;
  else
    v28 = v17;
  v29 = 1 << v21;
  v66 = v26;
  v62 = v28;
  *a7 = v28;
  if ( v21 < (unsigned int)v25 )
  {
    do
    {
      v30 = v29 - v71[v27];
      if ( v30 < 0 )
        return 4294967293LL;
      v27 = (unsigned int)(v27 + 1);
      v29 = 2 * v30;
    }
    while ( (unsigned int)v27 < (unsigned int)v25 );
  }
  v31 = v29;
  v32 = v29 - v71[v25];
  if ( v32 < 0 )
    return 4294967293LL;
  v33 = v25 - 1;
  v71[v25] = v31;
  v73[1] = 0;
  v34 = 0;
  if ( (_DWORD)v25 != 1 )
  {
    v35 = 0LL;
    do
    {
      v34 += v71[v35 + 1];
      v73[v35 + 2] = v34;
      ++v35;
      --v33;
    }
    while ( v33 );
  }
  v36 = 0;
  do
  {
    v37 = *a1++;
    if ( (_DWORD)v37 )
    {
      v38 = (unsigned int)v37;
      v39 = (unsigned int)v73[v37];
      a10[v39] = v36;
      v73[v38] = v39 + 1;
    }
    ++v36;
  }
  while ( v36 < a2 );
  v40 = -v28;
  v64 = (__int64)a10;
  v41 = 0;
  v74[0] = 0LL;
  v42 = a10;
  v43 = 0LL;
  v44 = 0;
  v67 = v73[(int)v25];
  v73[0] = 0;
  v63 = -1LL;
  if ( v21 <= (int)v25 )
  {
    v45 = -1LL;
    while ( 2 )
    {
      v46 = v71[v21];
      while ( v46 )
      {
        v47 = v62;
        v65 = v46--;
        v48 = v62 + v40;
        if ( v21 > (int)(v62 + v40) )
        {
          while ( 1 )
          {
            v49 = v47;
            LODWORD(v63) = v63 + 1;
            ++v45;
            v40 = v48;
            if ( (int)v25 - v48 <= v47 )
              v49 = v25 - v48;
            v50 = v21 - v48;
            if ( 1 << (v21 - v48) > v65 )
            {
              v51 = -1 - v46 + (1 << v50);
              v52 = &v71[v21];
              if ( v50 < v49 )
              {
                while ( ++v50 < v49 )
                {
                  ++v52;
                  v53 = 2 * v51;
                  if ( v53 <= *v52 )
                    break;
                  v51 = v53 - *v52;
                }
              }
            }
            v44 = 1 << v50;
            v54 = (unsigned int)*a9;
            if ( (unsigned int)v54 > 0x5A0 || v44 > 0x5A0 || (unsigned int)v54 + v44 > 0x5A0 || v45 > 15 )
              return 4294967293LL;
            *a9 = v54 + v44;
            v43 = a8 + 8 * v54;
            v74[v45] = v43;
            if ( v45 <= 0 )
            {
              *a6 = v43;
            }
            else
            {
              v55 = *(_QWORD *)&v73[2 * v45 + 14];
              BYTE1(v61) = v66;
              LOBYTE(v61) = v50;
              v56 = v41 >> (v40 - v62);
              v73[v45] = v41;
              HIDWORD(v61) = ((v43 - v55) >> 3) - v56;
              *(_QWORD *)(v55 + 8 * v56) = v61;
            }
            v47 = v62;
            v48 = v62 + v40;
            if ( v21 <= (int)(v62 + v40) )
            {
              v42 = (unsigned int *)v64;
              break;
            }
          }
        }
        if ( v42 < &a10[v67] )
        {
          v57 = *v42;
          if ( *v42 >= a3 )
          {
            v58 = v57 - a3;
            LOBYTE(v61) = *(_BYTE *)(a5 + 4 * v58) + 80;
            HIDWORD(v61) = *(_DWORD *)(a4 + 4 * v58);
          }
          else
          {
            HIDWORD(v61) = *v42;
            LOBYTE(v61) = v57 >= 0x100 ? 0x60 : 0;
          }
          v64 = (__int64)(v42 + 1);
        }
        else
        {
          LOBYTE(v61) = -64;
        }
        for ( j = v41 >> v40; (unsigned int)j < v44; j = (unsigned int)((1 << (v21 - v40)) + j) )
        {
          BYTE1(v61) = v21 - v40;
          *(_QWORD *)(v43 + 8 * j) = v61;
        }
        for ( k = 1 << (v21 - 1); (k & v41) != 0; k >>= 1 )
          v41 ^= k;
        v41 ^= k;
        if ( v45 >= 0 )
        {
          v25 = v63;
          do
          {
            if ( (v41 & ((1 << v40) - 1)) == v73[v45] )
              break;
            v25 = (unsigned int)(v25 - 1);
            v40 -= v62;
            --v45;
          }
          while ( v45 >= 0 );
          v63 = v25;
          LODWORD(v25) = v69;
        }
        v42 = (unsigned int *)v64;
      }
      if ( ++v21 <= (int)v25 )
        continue;
      break;
    }
  }
  if ( v32 )
  {
    if ( (_DWORD)v25 != 1 )
      return (unsigned int)-5;
  }
  return v12;
}
