/*
 * XREFs of DplWrapUnprotect @ 0x1C005BF98
 * Callers:
 *     EfsKeyControl @ 0x1C0259A60 (EfsKeyControl.c)
 * Callees:
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     DplWrapDeriveKey @ 0x1C005BC60 (DplWrapDeriveKey.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapUnprotect(
        UCHAR *a1,
        ULONG a2,
        const void *a3,
        unsigned int a4,
        _OWORD *a5,
        ULONG pbOutput,
        void *a7,
        unsigned int *a8)
{
  SIZE_T v8; // rdi
  UCHAR *v9; // rsi
  UCHAR *PoolWithTag; // r15
  UCHAR *v11; // r13
  ULONG v12; // r12d
  signed int Property; // ebx
  UCHAR *v14; // rax
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // r8
  unsigned int v21; // edx
  __int64 v22; // r9
  int v23; // eax
  char *v24; // rax
  char *v25; // rdi
  PVOID v26; // rdi
  PVOID v27; // rax
  unsigned int v28; // eax
  UCHAR *v29; // rax
  ULONG v30; // ebx
  ULONG v31; // eax
  UCHAR *v32; // rdi
  ULONG v33; // eax
  PVOID v34; // rax
  PUCHAR v35; // rdi
  PVOID v36; // r8
  PVOID v37; // r8
  PUCHAR v38; // r8
  PUCHAR v39; // r8
  unsigned int v40; // eax
  PUCHAR v41; // r8
  void *v42; // r8
  ULONG cbInput; // [rsp+54h] [rbp-B4h] BYREF
  size_t Size; // [rsp+58h] [rbp-B0h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v47; // [rsp+68h] [rbp-A0h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+70h] [rbp-98h] BYREF
  PUCHAR pbInput; // [rsp+78h] [rbp-90h]
  PUCHAR v50; // [rsp+80h] [rbp-88h]
  PUCHAR pbIV; // [rsp+88h] [rbp-80h]
  void *Buf1; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+98h] [rbp-70h]
  PVOID v54; // [rsp+A0h] [rbp-68h]
  ULONG pcbResult; // [rsp+A8h] [rbp-60h] BYREF
  UCHAR *v56; // [rsp+B0h] [rbp-58h]
  UCHAR *v57; // [rsp+B8h] [rbp-50h]
  UCHAR *v58; // [rsp+C0h] [rbp-48h]

  v8 = a4;
  v9 = 0LL;
  v58 = 0LL;
  v47 = 0;
  pbIV = 0LL;
  PoolWithTag = 0LL;
  v56 = 0LL;
  v11 = 0LL;
  v57 = 0LL;
  phKey = 0LL;
  P = 0LL;
  phHash = 0LL;
  v54 = 0LL;
  v50 = 0LL;
  Size = 0LL;
  cbInput = 0;
  pbInput = 0LL;
  v12 = 0;
  Buf1 = 0LL;
  pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 || !a3 || a4 < 0x10 || !a5 || !a7 || !a8 )
  {
    Property = -1073741811;
    EfspTraceLogAssert(a1, 9LL, 1032LL, 3221225485LL);
    goto LABEL_67;
  }
  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  v56 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_9;
  v11 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  v57 = v11;
  if ( !v11 )
    goto LABEL_9;
  v47 = v8;
  v14 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4B736645u);
  v9 = v14;
  v58 = v14;
  if ( !v14 )
    goto LABEL_9;
  memmove(v14, a3, v8);
  v15 = *(unsigned __int16 *)v9;
  if ( (unsigned __int16)v15 < 0x10u || (v16 = *((_WORD *)v9 + 1), (unsigned __int16)v15 > v16) )
  {
    v20 = 1090LL;
    goto LABEL_64;
  }
  if ( v16 < 0x10u
    || (v17 = *((unsigned __int16 *)v9 + 2), v15 = v16 + v17, (unsigned int)v15 <= v16)
    || (v18 = *((unsigned __int16 *)v9 + 3), (unsigned int)v15 > v18) )
  {
    v20 = 1098LL;
    goto LABEL_64;
  }
  v15 = *((unsigned __int16 *)v9 + 5);
  if ( (unsigned int)v15 + v18 <= v18 || (v19 = *((unsigned __int16 *)v9 + 6), (unsigned int)v15 + v18 > v19) )
  {
    v20 = 1105LL;
    goto LABEL_64;
  }
  if ( (unsigned int)v15 % v17 )
  {
    v20 = 1111LL;
LABEL_64:
    v22 = 3221225485LL;
    Property = -1073741811;
    goto LABEL_65;
  }
  if ( *((_WORD *)v9 + 4) > (unsigned __int16)v15 )
  {
    v20 = 1117LL;
    goto LABEL_64;
  }
  v21 = *((unsigned __int16 *)v9 + 7) + v19;
  if ( v21 <= v19 || v21 > (unsigned int)v8 )
  {
    v20 = 1124LL;
    goto LABEL_64;
  }
  HIDWORD(Size) = 20;
  v12 = -1;
  if ( v17 + 20 >= 0x14 )
    v12 = v17 + 20;
  HIDWORD(Size) = v12;
  Property = v17 >= 0xFFFFFFEC ? 0xC0000095 : 0;
  if ( v17 + 20 < 0x14 )
  {
    v22 = (unsigned int)Property;
    v20 = 1152LL;
LABEL_65:
    EfspTraceLogAssert(v15, 9LL, v20, v22);
    goto LABEL_67;
  }
  v23 = v15 + v12;
  if ( (unsigned int)v15 + v12 < v12 )
  {
    v12 = -1;
    HIDWORD(Size) = -1;
    Property = -1073741675;
  }
  else
  {
    v12 += v15;
    HIDWORD(Size) = v23;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v22 = (unsigned int)Property;
    v20 = 1159LL;
    goto LABEL_65;
  }
  v24 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x4B736645u);
  v25 = v24;
  pbInput = (PUCHAR)v24;
  if ( !v24 )
    goto LABEL_9;
  *(_DWORD *)v24 = 16;
  *(_OWORD *)(v24 + 4) = *a5;
  memmove(v24 + 20, &v9[*((unsigned __int16 *)v9 + 1)], *((unsigned __int16 *)v9 + 2));
  memmove(&v25[*((unsigned __int16 *)v9 + 2) + 20], &v9[*((unsigned __int16 *)v9 + 3)], *((unsigned __int16 *)v9 + 5));
  Property = BCryptGetProperty(hObject, L"HashDigestLength", (PUCHAR)&pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_67;
  v26 = ExAllocatePoolWithTag((POOL_TYPE)512, pbOutput, 0x4B736645u);
  Buf1 = v26;
  if ( !v26 )
    goto LABEL_9;
  Property = DplWrapDeriveKey(a1, a2, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v11);
  if ( Property < 0 )
    goto LABEL_67;
  v27 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbHashObject, 0x4B736645u);
  v54 = v27;
  if ( !v27 )
    goto LABEL_9;
  Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v27, cbHashObject, v11, 0x20u, 0);
  if ( Property < 0 )
    goto LABEL_67;
  Property = BCryptHashData(phHash, pbInput, v12, 0);
  if ( Property < 0 )
    goto LABEL_67;
  Property = BCryptFinishHash(phHash, (PUCHAR)v26, pbOutput, 0);
  memset(v11, 0, 0x20uLL);
  v15 = 0LL;
  if ( Property < 0 )
    goto LABEL_67;
  if ( pbOutput != *((unsigned __int16 *)v9 + 7) || memcmp(Buf1, &v9[*((unsigned __int16 *)v9 + 6)], pbOutput) )
  {
    Property = -1073700862;
    v22 = 3221266434LL;
    v20 = 1289LL;
    goto LABEL_65;
  }
  v28 = *((unsigned __int16 *)v9 + 4);
  if ( *a8 < v28 )
  {
    if ( *a8 )
      Property = -1073741789;
    *a8 = v28;
    goto LABEL_67;
  }
  Property = DplWrapDeriveKey(a1, a2, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)PoolWithTag);
  if ( Property < 0 )
    goto LABEL_67;
  v29 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int16 *)v9 + 2), 0x4B736645u);
  pbIV = v29;
  if ( !v29 )
    goto LABEL_9;
  memmove(v29, &v9[*((unsigned __int16 *)v9 + 1)], *((unsigned __int16 *)v9 + 2));
  v30 = *((unsigned __int16 *)v9 + 4);
  LODWORD(Size) = v30;
  v31 = *((unsigned __int16 *)v9 + 5);
  cbInput = v31;
  if ( v30 > v31 )
    v31 = v30;
  v32 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v31, 0x4B736645u);
  v50 = v32;
  if ( !v32 )
    goto LABEL_9;
  v33 = cbInput;
  if ( v30 > cbInput )
    v33 = v30;
  memset(v32, 0, v33);
  v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbKeyObject, 0x4B736645u);
  P = v34;
  if ( !v34 )
  {
LABEL_9:
    Property = -1073741670;
    goto LABEL_67;
  }
  Property = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, (PUCHAR)v34, cbKeyObject, PoolWithTag, 0x20u, 0);
  memset(PoolWithTag, 0, 0x20uLL);
  if ( Property >= 0 )
  {
    v35 = v50;
    Property = BCryptDecrypt(
                 phKey,
                 &v9[*((unsigned __int16 *)v9 + 3)],
                 cbInput,
                 0LL,
                 pbIV,
                 *((unsigned __int16 *)v9 + 2),
                 v50,
                 cbInput,
                 &cbInput,
                 0);
    if ( Property >= 0 )
    {
      BCryptDestroyKey(phKey);
      phKey = 0LL;
      memmove(a7, v35, (unsigned int)Size);
      *a8 = Size;
    }
  }
LABEL_67:
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x20uLL);
    ExFreePoolWithTag(PoolWithTag, 0x4B736645u);
  }
  if ( v11 )
  {
    memset(v11, 0, 0x20uLL);
    ExFreePoolWithTag(v11, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v36 = P;
  if ( P )
  {
    memset(P, 0, (unsigned int)cbKeyObject);
    ExFreePoolWithTag(v36, 0x4B736645u);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v37 = v54;
  if ( v54 )
  {
    memset(v54, 0, (unsigned int)cbHashObject);
    ExFreePoolWithTag(v37, 0x4B736645u);
  }
  v38 = pbInput;
  if ( pbInput )
  {
    memset(pbInput, 0, v12);
    ExFreePoolWithTag(v38, 0x4B736645u);
  }
  v39 = v50;
  if ( v50 )
  {
    v40 = cbInput;
    if ( (unsigned int)Size > cbInput )
      v40 = Size;
    memset(v50, 0, v40);
    ExFreePoolWithTag(v39, 0x4B736645u);
  }
  if ( v9 )
  {
    memset(v9, 0, v47);
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  v41 = pbIV;
  if ( pbIV )
  {
    memset(pbIV, 0, 0x10uLL);
    ExFreePoolWithTag(v41, 0x4B736645u);
  }
  v42 = Buf1;
  if ( Buf1 )
  {
    memset(Buf1, 0, pbOutput);
    ExFreePoolWithTag(v42, 0x4B736645u);
  }
  return (unsigned int)Property;
}
