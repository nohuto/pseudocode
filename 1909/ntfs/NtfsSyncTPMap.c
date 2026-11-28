/*
 * XREFs of NtfsSyncTPMap @ 0x1C01CF260
 * Callers:
 *     NtfsUpdateTPInfo @ 0x1C01CF4BC (NtfsUpdateTPInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // r15d
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rax
  unsigned int v10; // edi
  unsigned int *v11; // r14
  BOOLEAN v12; // al
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  _DWORD *v16; // rcx
  ULONG v17; // edi
  int v18; // r8d
  _DWORD *v19; // rcx
  int v20; // ecx
  ULONG v21; // ebx
  ULONG v22; // edi
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // r12d
  __int64 result; // rax
  BOOLEAN v28; // [rsp+60h] [rbp+8h]
  unsigned int v29; // [rsp+68h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8104);
  v9 = v8;
  if ( a2 > v8 )
    v9 = a2;
  if ( v9 < v8 )
    v10 = 0;
  else
    v10 = (v8 != 0) + (unsigned int)((v9 - v8) / *(_QWORD *)(v3 + 8072));
  v11 = (unsigned int *)(v3 + 8056);
  v12 = RtlTestBit((PRTL_BITMAP)(v3 + 8056), *(_DWORD *)(v3 + 8056) - 1);
  v13 = *(_DWORD *)(a3 + 28);
  v28 = v12;
  if ( v13 )
  {
    v14 = *(_DWORD *)(a3 + 28);
    do
    {
      v15 = *v11;
      if ( v10 >= *v11 )
        break;
      if ( (unsigned int)v5 < v14 )
      {
        v16 = (_DWORD *)(a3 + 32 + 4 * v5);
        do
        {
          if ( *v16 )
            break;
          v5 = (unsigned int)(v5 + 1);
          ++v16;
        }
        while ( (unsigned int)v5 < v14 );
      }
      if ( (unsigned int)v5 >= v13 )
        break;
      v17 = 32 * (v5 - v4) + v10;
      if ( v17 >= v15 )
        break;
      v18 = v5;
      v19 = (_DWORD *)(a3 + 32 + 4 * v5);
      do
      {
        if ( *v19 != -1 )
          break;
        v5 = (unsigned int)(v5 + 1);
        ++v19;
      }
      while ( (unsigned int)v5 < v13 );
      v20 = 32 * (v5 - v18);
      if ( (unsigned int)v5 >= v13 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
        v20 = (*(_DWORD *)(a3 + 24) & 0x1F) + v20 - 32;
      v21 = v15 - v17;
      if ( v20 + v17 < v15 )
        v21 = v20;
      RtlSetBits((PRTL_BITMAP)(v3 + 8056), v17, v21);
      v13 = *(_DWORD *)(a3 + 28);
      v6 += v21;
      v22 = v21 + v17;
      v14 = v13;
      if ( (unsigned int)v5 >= v13 )
        break;
      v23 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v29 = v22 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v13 )
      {
        v24 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v24 )
          v24 = 32;
        v25 = *v11 - v22;
        if ( v25 >= v24 )
          v25 = v24;
        if ( v25 < 0x20 )
          v23 &= (1 << v25) - 1;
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
            RtlSetBits((PRTL_BITMAP)(v3 + 8056), v22, 8u);
            v6 += 8;
            v22 += 8;
            v23 >>= 8;
          }
          v26 = v23;
          if ( (v23 & 1) != 0 )
          {
            RtlSetBit((PRTL_BITMAP)(v3 + 8056), v22);
            ++v6;
          }
          ++v22;
          v23 >>= 1;
        }
        while ( v26 >= 2 );
        v13 = *(_DWORD *)(a3 + 28);
        v14 = v13;
      }
      v10 = v29;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v14 );
    v12 = v28;
  }
  if ( !v12 && RtlTestBit((PRTL_BITMAP)(v3 + 8056), *v11 - 1) && *v11 > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 288) += *(_QWORD *)(v3 + 8112) / (unsigned __int64)*(unsigned int *)(v3 + 356);
  }
  result = (unsigned int)(v6 * *(_DWORD *)(v3 + 8080));
  *(_QWORD *)(v3 + 288) += result;
  return result;
}
