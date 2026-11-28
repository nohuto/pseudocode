/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1C0030BD8
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 * Callees:
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r10
  __int64 v4; // r9
  unsigned __int8 v5; // cl
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // edi
  char v9; // al
  char v10; // cl
  unsigned int v11; // ecx
  __int64 result; // rax
  int v13; // r8d
  char v14; // dl
  PDEVICE_OBJECT v15; // r10
  char v16; // al
  __int64 v17; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 17);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = v3 + 1;
  if ( (_DWORD)v3 == (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1 )
    v5 = 0;
  v6 = v5;
  v7 = *(_DWORD *)(v4 + 4 * v3);
  v8 = *(_DWORD *)(v4 + 4 * v6);
  if ( v8 >= v7 || v7 - v8 < v8 >> 1 )
  {
    v10 = *(_BYTE *)(v2 + 48);
    if ( (v10 & 3) != 3 )
    {
      v14 = v10 ^ (v10 ^ (v10 + 1)) & 3;
      *(_BYTE *)(v2 + 48) = v14;
      v15 = WPP_GLOBAL_Control;
      v10 = v14;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v10 = v14;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v16 = v14;
          v17 = 10LL;
          goto LABEL_24;
        }
      }
    }
  }
  else
  {
    v9 = *(_BYTE *)(v2 + 48);
    v10 = v9;
    if ( (v9 & 3) != 0 )
    {
      if ( v8 )
      {
        v10 = v9 ^ (v9 ^ (v9 - 1)) & 3;
        *(_BYTE *)(v2 + 48) = v10;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v16 = v9 ^ (v9 ^ (v9 - 1)) & 3;
          v17 = 11LL;
LABEL_24:
          WPP_SF_qD(*((_QWORD *)v15 + 3), v17, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1, v16 & 3);
          v10 = *(_BYTE *)(v2 + 48);
        }
      }
    }
  }
  if ( (v10 & 3) != 0 )
    v8 = *(_DWORD *)(a1 + 164)
       / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1);
  v11 = *(_DWORD *)(v2 + 52);
  result = ~v8;
  if ( (unsigned int)result <= v11 )
    v13 = -1;
  else
    v13 = v11 + v8;
  *(_DWORD *)(v2 + 52) = v13;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_qDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
               a1,
               v8,
               v13);
  }
  return result;
}
