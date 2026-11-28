/*
 * XREFs of UQoSpParseDescriptor @ 0x1C01727D8
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0171BC0 (UQoSCreatePolicyInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C0172598 (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EQoSNormalizeCharacteristics @ 0x1C016E6E0 (EQoSNormalizeCharacteristics.c)
 *     UQoSpCopyIPv4AddressAndPrefix @ 0x1C0172704 (UQoSpCopyIPv4AddressAndPrefix.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0172740 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     UQoSpValidateFilterConditions @ 0x1C0172B4C (UQoSpValidateFilterConditions.c)
 *     UQoSpValidateProfileAttributes @ 0x1C0173338 (UQoSpValidateProfileAttributes.c)
 */

__int64 __fastcall UQoSpParseDescriptor(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        char *a7,
        __int64 a8)
{
  unsigned __int64 v8; // r14
  int v12; // ebx
  unsigned __int64 v13; // rdx
  unsigned __int16 v14; // r8
  __int16 v15; // ax
  int v16; // eax
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // ebx
  __int16 v22; // ax
  _DWORD *v23; // rdx
  int v24; // ebx
  __int64 v25; // rdx
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  _QWORD v35[4]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v36[10]; // [rsp+48h] [rbp-29h] BYREF

  v8 = a2;
  memset(v36, 0, 0x48uLL);
  memset(v35, 0, sizeof(v35));
  if ( (unsigned int)v8 < 0x50 || *(_DWORD *)a1 != 1 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a1 + 28);
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *(_WORD *)(a1 + 24);
  if ( (v12 & 7) == 0 )
    v12 = -1;
  if ( v13 )
  {
    if ( (v14 & 1) != 0 || !v14 || v13 < 0x50 || v13 >= v8 || (int)v8 - (int)v13 < (unsigned int)v14 )
      return 3221225485LL;
    *(_QWORD *)(a3 + 8) = v13 + a1;
    if ( v13 + a1 )
      v15 = *(_WORD *)(a1 + 24);
    else
      v15 = 0;
    *(_WORD *)a3 = v15;
    *(_WORD *)(a3 + 2) = v15;
  }
  else
  {
    if ( v14 )
      return 3221225485LL;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  if ( (int)UQoSpValidateFilterConditions(a1, (unsigned int)v8, v36) < 0
    || (int)UQoSpValidateProfileAttributes(a1, (unsigned int)v8, v35) < 0 )
  {
    return 3221225485LL;
  }
  memset(a7, 0, 0x6CuLL);
  *((_DWORD *)a7 + 1) = v12;
  *((_DWORD *)a7 + 2) = *(_DWORD *)(a1 + 32);
  if ( v36[6] )
    v16 = *(_DWORD *)(v36[6] + 16LL);
  else
    v16 = 0;
  *((_DWORD *)a7 + 3) = v16;
  if ( v36[7] )
    v17 = *(_WORD *)(v36[7] + 16LL);
  else
    v17 = 0;
  v18 = v36[8];
  *((_WORD *)a7 + 8) = v17;
  if ( v18 )
    *(_OWORD *)(a7 + 20) = *(_OWORD *)(v18 + 16);
  *((_DWORD *)a7 + 14) |= 1u;
  *((_DWORD *)a7 + 21) |= 1u;
  v19 = v36[1];
  *((_DWORD *)a7 + 9) = 256;
  if ( v19 )
  {
    v21 = *(_DWORD *)(v19 + 16);
    *((_WORD *)a7 + 20) = *(_WORD *)(v19 + 20);
LABEL_36:
    if ( v21 )
    {
      v24 = v21 - 1;
      if ( v24 )
      {
        if ( v24 == 1 )
          *((_DWORD *)a7 + 9) = 17;
        else
          *((_DWORD *)a7 + 9) = 256;
      }
      else
      {
        *((_DWORD *)a7 + 9) = 6;
      }
    }
    goto LABEL_42;
  }
  v20 = v36[0];
  if ( v36[0] )
  {
    v21 = *(_DWORD *)(v36[0] + 16LL);
    v22 = *(_WORD *)(v36[0] + 20LL);
    if ( v21 )
    {
      v23 = a7 + 52;
      *((_WORD *)a7 + 26) = v22;
      *((_WORD *)a7 + 40) = v22;
      if ( v22 == 2 )
      {
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v20 + 24), v23);
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v20 + 48), (_DWORD *)a7 + 20);
      }
      else if ( v22 == 23 )
      {
        UQoSpCopyIPv6AddressAndPrefix(v20 + 24, (__int64)v23);
        UQoSpCopyIPv6AddressAndPrefix(v20 + 48, (__int64)(a7 + 80));
      }
      *((_WORD *)a7 + 21) = *(_WORD *)(v20 + 44);
      *((_WORD *)a7 + 22) = *(_WORD *)(v20 + 46);
      *((_WORD *)a7 + 23) = *(_WORD *)(v20 + 68);
      *((_WORD *)a7 + 24) = *(_WORD *)(v20 + 70);
      goto LABEL_36;
    }
  }
LABEL_42:
  if ( v36[4] )
  {
    v25 = v36[4] + 16LL;
    *a6 = v36[5];
  }
  else
  {
    v25 = 0LL;
    *a6 = 0;
  }
  *a5 = v25;
  if ( v36[2] )
  {
    *(_QWORD *)(a4 + 8) = v36[2] + 16LL;
    v26 = v36[3];
    *(_WORD *)a4 = v36[3];
    *(_WORD *)(a4 + 2) = v26 + 2;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  v27 = v35[1];
  *(_DWORD *)(a8 + 8) = -1;
  *(_WORD *)a8 = -256;
  *(_BYTE *)(a8 + 2) = -1;
  *(_QWORD *)(a8 + 16) = -1LL;
  *(_QWORD *)(a8 + 24) = -1LL;
  *(_QWORD *)(a8 + 32) = -1LL;
  *(_QWORD *)(a8 + 40) = -1LL;
  if ( v27 )
    *(_BYTE *)(a8 + 1) = *(_BYTE *)(v27 + 16);
  if ( v35[0] )
    *(_BYTE *)(a8 + 2) = *(_BYTE *)(v35[0] + 16LL);
  v28 = v35[2];
  if ( v35[2] )
  {
    *(_DWORD *)(a8 + 8) = *(_DWORD *)(v35[2] + 16LL);
    *(_QWORD *)(a8 + 16) = *(_QWORD *)(v28 + 24);
    *(_BYTE *)a8 = 1;
  }
  if ( v35[3] )
  {
    v29 = *(_QWORD *)(v35[3] + 16LL);
    v30 = *(_QWORD *)(v35[3] + 32LL);
    v31 = *(_QWORD *)(v35[3] + 24LL);
    *(_QWORD *)(a8 + 24) = v29;
    *(_QWORD *)(a8 + 32) = v30;
    *(_QWORD *)(a8 + 40) = v31;
    if ( v29 == -1 )
    {
      *(_QWORD *)(a8 + 24) = v30;
      v29 = v30;
    }
    v32 = v30;
    if ( v30 == -1 )
      v32 = v29;
    *(_QWORD *)(a8 + 32) = v32;
    v33 = v31;
    if ( v31 == -1 )
      v33 = v29;
    *(_QWORD *)(a8 + 40) = v33;
  }
  EQoSNormalizeCharacteristics((__int64)a7, a8);
  return 0LL;
}
