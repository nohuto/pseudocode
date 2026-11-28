/*
 * XREFs of UQoSpParseDescriptor @ 0x1C013EDDC
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C013E250 (UQoSCreatePolicyInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C013EBD8 (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSNormalizeCharacteristics @ 0x1C013AD98 (EQoSNormalizeCharacteristics.c)
 *     UQoSpCopyIPv4AddressAndPrefix @ 0x1C013ED10 (UQoSpCopyIPv4AddressAndPrefix.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C013ED4C (UQoSpCopyIPv6AddressAndPrefix.c)
 *     UQoSpValidateFilterConditions @ 0x1C013F15C (UQoSpValidateFilterConditions.c)
 *     UQoSpValidateProfileAttributes @ 0x1C013F940 (UQoSpValidateProfileAttributes.c)
 */

__int64 __fastcall UQoSpParseDescriptor(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        char *a7,
        __int64 a8)
{
  unsigned __int64 v8; // rdi
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r9
  __int16 v14; // ax
  int v15; // eax
  __int16 v16; // cx
  __int64 v17; // rax
  __int16 v18; // r10
  int v19; // ecx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rsi
  int v23; // ebx
  __int16 v24; // ax
  int v25; // ebx
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rax
  _QWORD v36[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v37; // [rsp+38h] [rbp-39h]
  _QWORD *v38; // [rsp+40h] [rbp-31h]
  _QWORD v39[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v40; // [rsp+58h] [rbp-19h]
  __int16 v41; // [rsp+60h] [rbp-11h]
  __int64 v42; // [rsp+68h] [rbp-9h]
  int v43; // [rsp+70h] [rbp-1h]
  __int64 v44; // [rsp+78h] [rbp+7h]
  __int64 v45; // [rsp+80h] [rbp+Fh]
  __int64 v46; // [rsp+88h] [rbp+17h]

  v8 = a2;
  if ( a2 < 0x50 || *(_DWORD *)a1 != 1 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 28);
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(_WORD *)(a1 + 24);
  if ( (v11 & 7) == 0 )
    v11 = -1;
  if ( v12 )
  {
    if ( (v13 & 1) != 0 || !v13 || v12 < 0x50 || v12 >= v8 || (int)v8 - (int)v12 < (unsigned int)v13 )
      return 3221225485LL;
    *(_QWORD *)(a3 + 8) = v12 + a1;
    if ( v12 + a1 )
      v14 = *(_WORD *)(a1 + 24);
    else
      v14 = 0;
    *(_WORD *)a3 = v14;
    *(_WORD *)(a3 + 2) = v14;
  }
  else
  {
    if ( v13 )
      return 3221225485LL;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  if ( (int)UQoSpValidateFilterConditions(a1, (unsigned int)v8, v39) < 0
    || (int)UQoSpValidateProfileAttributes(a1, (unsigned int)v8, v36) < 0 )
  {
    return 3221225485LL;
  }
  memset(a7, 0, 0x6CuLL);
  *((_DWORD *)a7 + 1) = v11;
  *((_DWORD *)a7 + 2) = *(_DWORD *)(a1 + 32);
  if ( v44 )
    v15 = *(_DWORD *)(v44 + 16);
  else
    v15 = 0;
  *((_DWORD *)a7 + 3) = v15;
  if ( v45 )
    v16 = *(_WORD *)(v45 + 16);
  else
    v16 = 0;
  v17 = v46;
  *((_WORD *)a7 + 8) = v16;
  if ( v17 )
    *(_OWORD *)(a7 + 20) = *(_OWORD *)(v17 + 16);
  v18 = 2;
  v19 = *((_DWORD *)a7 + 14) | 1;
  v20 = v39[1];
  v21 = *((_DWORD *)a7 + 21) | 1;
  *((_DWORD *)a7 + 9) = 256;
  *((_DWORD *)a7 + 14) = v19;
  *((_DWORD *)a7 + 21) = v21;
  if ( v20 )
  {
    v23 = *(_DWORD *)(v20 + 16);
    *((_WORD *)a7 + 20) = *(_WORD *)(v20 + 20);
    goto LABEL_37;
  }
  v22 = v39[0];
  if ( v39[0] )
  {
    v23 = *(_DWORD *)(v39[0] + 16LL);
    v24 = *(_WORD *)(v39[0] + 20LL);
    if ( v23 )
    {
      *((_WORD *)a7 + 26) = v24;
      *((_WORD *)a7 + 40) = v24;
      if ( v24 == 2 )
      {
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v22 + 24), (_DWORD *)a7 + 13);
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v22 + 48), (_DWORD *)a7 + 20);
      }
      else if ( v24 == 23 )
      {
        UQoSpCopyIPv6AddressAndPrefix(v22 + 24, (__int64)(a7 + 52));
        UQoSpCopyIPv6AddressAndPrefix(v22 + 48, (__int64)(a7 + 80));
        v18 = 2;
      }
      else
      {
        *((_DWORD *)a7 + 14) = v19;
        *((_DWORD *)a7 + 21) = v21;
      }
      *((_WORD *)a7 + 21) = *(_WORD *)(v22 + 44);
      *((_WORD *)a7 + 22) = *(_WORD *)(v22 + 46);
      *((_WORD *)a7 + 23) = *(_WORD *)(v22 + 68);
      *((_WORD *)a7 + 24) = *(_WORD *)(v22 + 70);
LABEL_37:
      if ( v23 )
      {
        v25 = v23 - 1;
        if ( v25 )
        {
          if ( v25 == 1 )
            *((_DWORD *)a7 + 9) = 17;
          else
            *((_DWORD *)a7 + 9) = 256;
        }
        else
        {
          *((_DWORD *)a7 + 9) = 6;
        }
      }
    }
  }
  if ( v42 )
  {
    v26 = v42 + 16;
    *a6 = v43;
  }
  else
  {
    v26 = 0LL;
    *a6 = 0;
  }
  *a5 = v26;
  if ( v40 )
  {
    *(_QWORD *)(a4 + 8) = v40 + 16;
    v27 = v41;
    *(_WORD *)a4 = v41;
    *(_WORD *)(a4 + 2) = v18 + v27;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  v28 = v36[1];
  *(_WORD *)a8 = -256;
  *(_BYTE *)(a8 + 2) = -1;
  *(_DWORD *)(a8 + 8) = -1;
  *(_QWORD *)(a8 + 16) = -1LL;
  *(_QWORD *)(a8 + 24) = -1LL;
  *(_QWORD *)(a8 + 32) = -1LL;
  *(_QWORD *)(a8 + 40) = -1LL;
  if ( v28 )
    *(_BYTE *)(a8 + 1) = *(_BYTE *)(v28 + 16);
  if ( v36[0] )
    *(_BYTE *)(a8 + 2) = *(_BYTE *)(v36[0] + 16LL);
  v29 = v37;
  if ( v37 )
  {
    *(_DWORD *)(a8 + 8) = *(_DWORD *)(v37 + 16);
    *(_QWORD *)(a8 + 16) = *(_QWORD *)(v29 + 24);
    *(_BYTE *)a8 = 1;
  }
  if ( v38 )
  {
    v30 = v38[2];
    v31 = v38[4];
    v32 = v38[3];
    *(_QWORD *)(a8 + 24) = v30;
    *(_QWORD *)(a8 + 32) = v31;
    *(_QWORD *)(a8 + 40) = v32;
    if ( v30 == -1 )
    {
      *(_QWORD *)(a8 + 24) = v31;
      v30 = v31;
    }
    v33 = v31;
    if ( v31 == -1 )
      v33 = v30;
    *(_QWORD *)(a8 + 32) = v33;
    v34 = v32;
    if ( v32 == -1 )
      v34 = v30;
    *(_QWORD *)(a8 + 40) = v34;
  }
  EQoSNormalizeCharacteristics((__int64)a7, a8);
  return 0LL;
}
