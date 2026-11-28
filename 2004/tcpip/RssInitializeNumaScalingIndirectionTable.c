/*
 * XREFs of RssInitializeNumaScalingIndirectionTable @ 0x1C01AF738
 * Callers:
 *     RssInitializeIndirectionTable @ 0x1C02578BC (RssInitializeIndirectionTable.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RssInitializeNumaScalingIndirectionTable(__int64 a1)
{
  __int64 v2; // r12
  __int64 v3; // r15
  unsigned __int8 v4; // r11
  unsigned __int8 v5; // r10
  unsigned __int16 v6; // bp
  char v7; // bl
  char *v8; // rsi
  __int64 v9; // r13
  unsigned __int8 *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbp
  unsigned __int8 v13; // cl
  __int64 v14; // rax
  unsigned __int8 v15; // r8
  __int64 v16; // r12
  bool v17; // cc
  unsigned __int64 result; // rax
  unsigned __int8 v19; // r11
  unsigned __int8 v20; // r10
  unsigned __int16 v21; // dx
  unsigned __int8 v22; // di
  __int64 v23; // rcx
  unsigned __int16 v24; // cx
  __int64 v25; // rbp
  unsigned __int8 v26; // al
  unsigned __int64 v27; // rcx
  __int16 v28; // [rsp+48h] [rbp+8h]
  unsigned __int8 v29; // [rsp+58h] [rbp+18h]
  unsigned __int16 v30; // [rsp+60h] [rbp+20h]

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  v5 = *(_BYTE *)(a1 + 162);
  v6 = 0;
  v7 = 0;
  v8 = (char *)RssProcessors
     + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)];
  if ( v5 )
  {
    v10 = (unsigned __int8 *)(a1 + 24);
    v11 = *(unsigned __int8 *)(a1 + 162);
    do
    {
      v12 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v8[64 * (unsigned __int64)*v10 + 36]);
      v13 = v4 + 1;
      if ( (v2 & v12) != 0 )
        v13 = v4;
      v14 = v2 | v12;
      v4 = v13;
      if ( (v2 & *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v8[64 * (unsigned __int64)*v10 + 36])) != 0 )
        v14 = v2;
      v9 = *(_QWORD *)(a1 + 104);
      v2 = v14;
      if ( _bittest64(&v9, *v10) && (v12 & v3) == 0 )
      {
        v3 |= v12;
        ++v7;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v6 = 0;
  }
  v15 = *(_BYTE *)(a1 + 161);
  v16 = 0LL;
  v17 = v4 <= v15;
  result = v4;
  v19 = 0;
  if ( v17 )
    v15 = result;
  v29 = v15;
  if ( v5 )
  {
    do
    {
      v20 = v5 - 1;
      v21 = v6;
      v22 = *(_BYTE *)(v19 + a1 + 24);
      v30 = *(_WORD *)&v8[64 * (unsigned __int64)v22 + 36];
      result = (unsigned __int64)RssNumaNodeAffinity;
      v23 = *((_QWORD *)RssNumaNodeAffinity + 2 * v30);
      if ( (v23 & v16) == 0 )
      {
        v16 |= v23;
        result = v23 & v3;
        if ( v7 != v15 || result )
        {
          v24 = *(_WORD *)(a1 + 120);
          v28 = ++v6;
          if ( result )
          {
            if ( v21 < v24 )
            {
              while ( 1 )
              {
                v26 = v19;
                if ( v20 + 1 != *(_BYTE *)(a1 + 162) )
                  v26 = v20 + 1;
                v20 = v26;
                v27 = *(unsigned __int8 *)(v26 + a1 + 24);
                if ( *(_WORD *)&v8[64 * v27 + 36] == v30 )
                {
                  v25 = *(_QWORD *)(a1 + 104);
                  if ( _bittest64(&v25, v27) )
                  {
                    result = v21;
                    v21 += v15;
                    *(_BYTE *)(result + a1 + 168) = v27;
                    if ( v21 >= *(_WORD *)(a1 + 120) )
                      break;
                  }
                }
              }
              v15 = v29;
              v6 = v28;
            }
          }
          else
          {
            if ( v21 < v24 )
            {
              do
              {
                result = v21;
                v21 += v15;
                *(_BYTE *)(result + a1 + 168) = v22;
              }
              while ( v21 < *(_WORD *)(a1 + 120) );
            }
            ++v7;
          }
        }
      }
      v5 = *(_BYTE *)(a1 + 162);
      ++v19;
    }
    while ( v19 < v5 );
  }
  return result;
}
