/*
 * XREFs of DplWrapProtect @ 0x1C002F80C
 * Callers:
 *     EfsInitFekProtection @ 0x1C002F528 (EfsInitFekProtection.c)
 *     EfsKeyControl @ 0x1C024F170 (EfsKeyControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     RtlUShortAdd @ 0x1C00509E8 (RtlUShortAdd.c)
 *     DplWrapDeriveKey @ 0x1C005BD8C (DplWrapDeriveKey.c)
 *     RtlULongToUShort @ 0x1C005CBA4 (RtlULongToUShort.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  UCHAR *v8; // r13
  UCHAR *v9; // r12
  ULONG v10; // esi
  UCHAR *PoolWithTag; // r8
  NTSTATUS Property; // ebx
  ULONG v13; // edx
  ULONG v14; // r9d
  __int64 v15; // rcx
  ULONG v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  USHORT *v27; // rdx
  USHORT *v28; // r10
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  size_t v31; // r9
  unsigned __int16 *v32; // r10
  UCHAR *v33; // rbx
  PVOID v34; // rax
  ULONG cbOutput; // r8d
  unsigned int v36; // eax
  __int64 v37; // rdi
  PVOID v38; // rax
  __int64 v39; // r8
  PVOID v40; // r8
  PVOID v41; // r8
  UCHAR *pbSecret; // [rsp+58h] [rbp-F0h]
  ULONG cbInput; // [rsp+60h] [rbp-E8h] BYREF
  int v45; // [rsp+64h] [rbp-E4h]
  UCHAR pbOutput[4]; // [rsp+68h] [rbp-E0h] BYREF
  ULONG ulOperand; // [rsp+6Ch] [rbp-DCh]
  BCRYPT_HASH_HANDLE phHash; // [rsp+70h] [rbp-D8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+78h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+80h] [rbp-C8h]
  ULONG Size_4; // [rsp+84h] [rbp-C4h]
  PVOID P; // [rsp+88h] [rbp-C0h]
  PVOID v53; // [rsp+90h] [rbp-B8h]
  ULONG pcbResult; // [rsp+98h] [rbp-B0h] BYREF
  unsigned int v55; // [rsp+9Ch] [rbp-ACh]
  PUCHAR pbInput; // [rsp+A0h] [rbp-A8h]
  UCHAR *v57; // [rsp+A8h] [rbp-A0h]
  UCHAR *v58; // [rsp+B0h] [rbp-98h]
  UCHAR *v59; // [rsp+B8h] [rbp-90h]
  PUCHAR v60; // [rsp+C0h] [rbp-88h]
  unsigned int *v61; // [rsp+C8h] [rbp-80h]
  void *Src; // [rsp+D0h] [rbp-78h]
  size_t v63; // [rsp+D8h] [rbp-70h]
  void *v64; // [rsp+E0h] [rbp-68h]
  PUCHAR v65; // [rsp+E8h] [rbp-60h]
  UCHAR pbIV[16]; // [rsp+F0h] [rbp-58h] BYREF

  ulOperand = a4;
  Src = a3;
  Size_4 = a2;
  v60 = a1;
  v64 = a5;
  Size = a6;
  v61 = a8;
  memset(pbIV, 0, sizeof(pbIV));
  pbSecret = 0LL;
  v8 = 0LL;
  v57 = 0LL;
  phKey = 0LL;
  P = 0LL;
  cbInput = 0;
  phHash = 0LL;
  v53 = 0LL;
  v9 = 0LL;
  v58 = 0LL;
  v10 = 0;
  v45 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v39 = 497LL;
    goto LABEL_78;
  }
  if ( !a3 || !a4 )
  {
    v39 = 504LL;
    goto LABEL_78;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v39 = 513LL;
LABEL_78:
    Property = -1073741811;
    EfspTraceLogAssert(a8, 9LL, v39, 3221225485LL);
    goto LABEL_36;
  }
  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  pbSecret = PoolWithTag;
  if ( !PoolWithTag )
  {
    Property = -1073741670;
    goto LABEL_80;
  }
  v8 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  v57 = v8;
  if ( !v8 )
  {
LABEL_38:
    Property = -1073741670;
    goto LABEL_36;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_36;
  v13 = ulOperand & 0xF;
  v14 = (v13 != 0 ? 16 - v13 : 0) + ulOperand;
  if ( v14 < ulOperand )
  {
    v14 = -1;
    cbInput = -1;
    Property = -1073741675;
    v15 = 0xFFFFFFFFLL;
  }
  else
  {
    cbInput = (v13 != 0 ? 16 - v13 : 0) + ulOperand;
    Property = 0;
    v15 = v14;
  }
  if ( Property < 0 )
  {
    v22 = 576LL;
LABEL_43:
    v23 = (unsigned int)Property;
LABEL_45:
    EfspTraceLogAssert(v15, 9LL, v22, v23);
LABEL_36:
    PoolWithTag = pbSecret;
    goto LABEL_80;
  }
  v16 = ulOperand;
  if ( ulOperand <= (unsigned int)v15 )
    v16 = v15;
  v17 = v16 + 32;
  v18 = -1;
  if ( v17 >= 0x20 )
    v18 = v17;
  Property = v17 < 0x20 ? 0xC0000095 : 0;
  if ( v17 < 0x20 )
  {
    v22 = 607LL;
    goto LABEL_43;
  }
  v15 = v18 + *(_DWORD *)pbOutput;
  v19 = -1;
  if ( (unsigned int)v15 >= v18 )
    v19 = v18 + *(_DWORD *)pbOutput;
  v55 = v19;
  Property = (unsigned int)v15 < v18 ? 0xC0000095 : 0;
  if ( (unsigned int)v15 < v18 )
  {
    v22 = 614LL;
    goto LABEL_43;
  }
  v10 = -1;
  if ( Size < 0xFFFFFFFC )
    v10 = Size + 4;
  v45 = v10;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size >= 0xFFFFFFFC )
  {
    v22 = 635LL;
    goto LABEL_43;
  }
  v20 = v10 + 16;
  if ( v10 + 16 < v10 )
  {
    v10 = -1;
    v45 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += 16;
    v45 = v20;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v22 = 642LL;
    goto LABEL_43;
  }
  v21 = v10 + v14;
  if ( v10 + v14 < v10 )
  {
    v10 = -1;
    v45 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += v14;
    v45 = v21;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v22 = 649LL;
    goto LABEL_43;
  }
  if ( v19 > *v61 )
  {
    if ( *v61 )
      Property = -1073741789;
    *v61 = v19;
    goto LABEL_36;
  }
  v9 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x4B736645u);
  v58 = v9;
  if ( !v9 )
    goto LABEL_38;
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v24 = RtlUShortAdd(*(_WORD *)(a7 + 2), 0x10u, (USHORT *)(a7 + 6));
  Property = v24;
  if ( v24 < 0 )
  {
    v23 = (unsigned int)v24;
    v22 = 703LL;
    goto LABEL_45;
  }
  v25 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 8));
  Property = v25;
  if ( v25 < 0 )
  {
    v23 = (unsigned int)v25;
    v22 = 710LL;
    goto LABEL_45;
  }
  v26 = RtlULongToUShort(cbInput, (USHORT *)(a7 + 10));
  Property = v26;
  if ( v26 < 0 )
  {
    v23 = (unsigned int)v26;
    v22 = 717LL;
    goto LABEL_45;
  }
  v29 = RtlUShortAdd(*v28, *v27, (USHORT *)(a7 + 12));
  Property = v29;
  if ( v29 < 0 )
  {
    v23 = (unsigned int)v29;
    v22 = 724LL;
    goto LABEL_45;
  }
  v30 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v30;
  if ( v30 < 0 )
  {
    v23 = (unsigned int)v30;
    v22 = 731LL;
    goto LABEL_45;
  }
  v59 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v33 = v59;
  pbInput = (PUCHAR)(a7 + *v32);
  v65 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v63 = v31;
  memmove(pbInput, Src, v31);
  Property = BCryptGenRandom(0LL, v33, 0x10u, 2u);
  if ( Property < 0 )
    goto LABEL_36;
  Property = DplWrapDeriveKey(v60, Size_4, (__int64)pbSecret);
  if ( Property < 0 )
    goto LABEL_36;
  v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbKeyObject, 0x4B736645u);
  P = v34;
  if ( !v34 )
    goto LABEL_38;
  Property = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, (PUCHAR)v34, cbKeyObject, pbSecret, 0x20u, 0);
  PoolWithTag = pbSecret;
  memset(pbSecret, 0, 0x20uLL);
  if ( Property >= 0 )
  {
    cbOutput = cbInput;
    if ( cbInput > ulOperand )
    {
      memset(&pbInput[v63], 0, cbInput - ulOperand);
      cbOutput = cbInput;
    }
    *(_OWORD *)pbIV = *(_OWORD *)v59;
    Property = BCryptEncrypt(phKey, pbInput, cbOutput, 0LL, pbIV, 0x10u, pbInput, cbOutput, &cbInput, 0);
    if ( Property >= 0 )
    {
      v36 = Size;
      *(_DWORD *)v9 = Size;
      v37 = v36;
      memmove(v9 + 4, v64, v36);
      *(_OWORD *)&v9[v37 + 4] = *(_OWORD *)v59;
      memmove(&v9[v37 + 20], pbInput, cbInput);
      Property = DplWrapDeriveKey(v60, Size_4, (__int64)v8);
      if ( Property >= 0 )
      {
        v38 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbHashObject, 0x4B736645u);
        v53 = v38;
        if ( v38 )
        {
          Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v38, cbHashObject, v8, 0x20u, 0);
          if ( Property >= 0 )
          {
            Property = BCryptHashData(phHash, v9, v10, 0);
            if ( Property >= 0 )
            {
              Property = BCryptFinishHash(phHash, v65, *(ULONG *)pbOutput, 0);
              memset(v8, 0, 0x20uLL);
              if ( Property >= 0 )
                *v61 = v55;
            }
          }
        }
        else
        {
          Property = -1073741670;
        }
      }
    }
    goto LABEL_36;
  }
LABEL_80:
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x20uLL);
    ExFreePoolWithTag(PoolWithTag, 0x4B736645u);
  }
  if ( v8 )
  {
    memset(v8, 0, 0x20uLL);
    ExFreePoolWithTag(v8, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v40 = P;
  if ( P )
  {
    memset(P, 0, (unsigned int)cbKeyObject);
    ExFreePoolWithTag(v40, 0x4B736645u);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v41 = v53;
  if ( v53 )
  {
    memset(v53, 0, (unsigned int)cbHashObject);
    ExFreePoolWithTag(v41, 0x4B736645u);
  }
  if ( v9 )
  {
    memset(v9, 0, v10);
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  return (unsigned int)Property;
}
