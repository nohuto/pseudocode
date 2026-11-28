/*
 * XREFs of NtfsSyncTPMap @ 0x1C01F7864
 * Callers:
 *     NtfsUpdateTPInfo @ 0x1C01F7AB8 (NtfsUpdateTPInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v4; // r10d
  __int64 v5; // rsi
  int v6; // r14d
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned int v10; // edi
  _RTL_BITMAP *v11; // r12
  unsigned int v12; // edx
  unsigned __int8 v13; // al
  unsigned int v14; // r8d
  unsigned int SizeOfBitMap; // r9d
  _DWORD *v16; // rcx
  ULONG v17; // edi
  int v18; // r8d
  _DWORD *v19; // rcx
  int v20; // ecx
  ULONG v21; // ebx
  ULONG v22; // edi
  unsigned int v23; // ebx
  unsigned int v24; // r13d
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 result; // rax
  unsigned __int8 v28; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8224);
  v9 = v8;
  if ( a2 > v8 )
    v9 = a2;
  if ( v9 < v8 )
    v10 = 0;
  else
    v10 = (v8 != 0) + (unsigned int)((v9 - v8) / *(_QWORD *)(v3 + 0x2000));
  v11 = (_RTL_BITMAP *)(v3 + 8176);
  v12 = *(_DWORD *)(a3 + 28);
  v13 = _bittest64(*(const signed __int64 **)(v3 + 8184), (unsigned int)(*(_DWORD *)(v3 + 8176) - 1));
  v28 = v13;
  if ( v12 )
  {
    v14 = *(_DWORD *)(a3 + 28);
    do
    {
      SizeOfBitMap = v11->SizeOfBitMap;
      if ( v10 >= v11->SizeOfBitMap )
        break;
      if ( (unsigned int)v5 < v14 )
      {
        v16 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
        do
        {
          if ( *v16 )
            break;
          v5 = (unsigned int)(v5 + 1);
          ++v16;
        }
        while ( (unsigned int)v5 < v14 );
      }
      if ( (unsigned int)v5 >= v12 )
        break;
      v17 = 32 * (v5 - v4) + v10;
      if ( v17 >= SizeOfBitMap )
        break;
      v18 = v5;
      v19 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
      do
      {
        if ( *v19 != -1 )
          break;
        v5 = (unsigned int)(v5 + 1);
        ++v19;
      }
      while ( (unsigned int)v5 < v12 );
      v20 = 32 * (v5 - v18);
      if ( (unsigned int)v5 >= v12 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
        v20 = (*(_DWORD *)(a3 + 24) & 0x1F) + v20 - 32;
      v21 = SizeOfBitMap - v17;
      if ( v17 + v20 < SizeOfBitMap )
        v21 = v20;
      RtlSetBits(v11, v17, v21);
      v12 = *(_DWORD *)(a3 + 28);
      v6 += v21;
      v22 = v21 + v17;
      v14 = v12;
      if ( (unsigned int)v5 >= v12 )
        break;
      v23 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v24 = v22 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v12 )
      {
        v25 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v25 )
          v25 = 32;
        v26 = v11->SizeOfBitMap - v22;
        if ( v26 >= v25 )
          v26 = v25;
        if ( v26 < 0x20 )
          v23 &= (1 << v26) - 1;
      }
      if ( v23 )
      {
        do
        {
          while ( !(_BYTE)v23 && v23 )
          {
            v22 += 8;
            v23 >>= 8;
          }
          while ( (_BYTE)v23 == 0xFF )
          {
            RtlSetBits(v11, v22, 8u);
            v6 += 8;
            v22 += 8;
            v23 >>= 8;
          }
          if ( (v23 & 1) != 0 )
          {
            RtlSetBit(v11, v22);
            ++v6;
          }
          ++v22;
          v23 >>= 1;
        }
        while ( v23 );
        v12 = *(_DWORD *)(a3 + 28);
        v14 = v12;
      }
      v10 = v24;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v14 );
    v13 = v28;
  }
  if ( !v13 && _bittest64(*(const signed __int64 **)(v3 + 8184), v11->SizeOfBitMap - 1) && v11->SizeOfBitMap > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 288) += *(_QWORD *)(v3 + 8232) / (unsigned __int64)*(unsigned int *)(v3 + 356);
  }
  result = (unsigned int)(v6 * *(_DWORD *)(v3 + 8200));
  *(_QWORD *)(v3 + 288) += result;
  return result;
}
