/*
 * XREFs of DplWrapUnprotect @ 0x1C00613DC
 * Callers:
 *     EfsKeyControl @ 0x1C0285D40 (EfsKeyControl.c)
 * Callees:
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     DplWrapDeriveKey @ 0x1C00610A8 (DplWrapDeriveKey.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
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
  SIZE_T v8; // rbx
  UCHAR *v10; // rsi
  UCHAR *PoolWithTag; // r15
  UCHAR *v12; // r13
  signed int Property; // ebx
  UCHAR *v14; // rax
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // edx
  unsigned int v23; // edi
  unsigned int v24; // eax
  ULONG v25; // edi
  char *v26; // rax
  char *v27; // rbx
  PVOID v28; // rax
  unsigned int v29; // eax
  UCHAR *v30; // rax
  ULONG v31; // ebx
  ULONG v32; // eax
  UCHAR *v33; // rdi
  ULONG v34; // eax
  PVOID v35; // rax
  UCHAR *v36; // r12
  PUCHAR v37; // rdi
  PVOID v38; // r8
  PVOID v39; // r8
  PUCHAR v40; // r8
  PUCHAR v41; // r8
  unsigned int v42; // eax
  PUCHAR v43; // r8
  UCHAR *pbIV; // [rsp+58h] [rbp-A0h]
  ULONG cbInput; // [rsp+60h] [rbp-98h] BYREF
  size_t Size; // [rsp+64h] [rbp-94h]
  unsigned int v48; // [rsp+6Ch] [rbp-8Ch]
  BCRYPT_KEY_HANDLE phKey; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-80h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp-78h] BYREF
  PUCHAR v52; // [rsp+88h] [rbp-70h]
  PUCHAR pbInput; // [rsp+90h] [rbp-68h]
  PUCHAR v54; // [rsp+98h] [rbp-60h]
  PVOID P; // [rsp+A0h] [rbp-58h]
  PVOID v56; // [rsp+A8h] [rbp-50h]
  ULONG pcbResult; // [rsp+B0h] [rbp-48h] BYREF
  UCHAR *v58; // [rsp+B8h] [rbp-40h]
  UCHAR *v59; // [rsp+C0h] [rbp-38h]
  UCHAR *v60; // [rsp+C8h] [rbp-30h]

  v8 = a4;
  v10 = 0LL;
  v60 = 0LL;
  v50 = 0;
  pbIV = 0LL;
  PoolWithTag = 0LL;
  v58 = 0LL;
  v12 = 0LL;
  v59 = 0LL;
  phKey = 0LL;
  P = 0LL;
  phHash = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  Size = 0LL;
  cbInput = 0;
  pbInput = 0LL;
  v48 = 0;
  v52 = 0LL;
  pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 || !a3 || a4 < 0x10 || !a5 || !a7 || !a8 )
  {
    Property = -1073741811;
    EfspTraceLogAssert(a1, 9LL, 1032LL, 3221225485LL);
    goto LABEL_67;
  }
  PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  v58 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_9;
  v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4B736645u);
  v59 = v12;
  if ( !v12 )
    goto LABEL_9;
  v50 = v8;
  v14 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4B736645u);
  v10 = v14;
  v60 = v14;
  if ( !v14 )
    goto LABEL_9;
  memmove(v14, a3, v8);
  v15 = *(unsigned __int16 *)v10;
  if ( (unsigned __int16)v15 < 0x10u || (v16 = *((_WORD *)v10 + 1), (unsigned __int16)v15 > v16) )
  {
    v20 = 1090LL;
    goto LABEL_21;
  }
  if ( v16 < 0x10u
    || (v17 = *((unsigned __int16 *)v10 + 2), v15 = v16 + v17, (unsigned int)v15 <= v16)
    || (v18 = *((unsigned __int16 *)v10 + 3), (unsigned int)v15 > v18) )
  {
    v20 = 1098LL;
    goto LABEL_21;
  }
  v15 = *((unsigned __int16 *)v10 + 5);
  if ( (unsigned int)v15 + v18 <= v18 || (v19 = *((unsigned __int16 *)v10 + 6), (unsigned int)v15 + v18 > v19) )
  {
    v20 = 1105LL;
    goto LABEL_21;
  }
  if ( (unsigned int)v15 % v17 )
  {
    v20 = 1111LL;
LABEL_21:
    v21 = 3221225485LL;
    Property = -1073741811;
LABEL_22:
    EfspTraceLogAssert(v15, 9LL, v20, v21);
    goto LABEL_67;
  }
  if ( *((_WORD *)v10 + 4) > (unsigned __int16)v15 )
  {
    v20 = 1117LL;
    goto LABEL_21;
  }
  v22 = *((unsigned __int16 *)v10 + 7) + v19;
  if ( v22 <= v19 || v22 > (unsigned int)v8 )
  {
    v20 = 1124LL;
    goto LABEL_21;
  }
  HIDWORD(Size) = 20;
  v23 = -1;
  if ( v17 + 20 >= 0x14 )
    v23 = v17 + 20;
  v48 = v23;
  HIDWORD(Size) = v23;
  Property = v17 >= 0xFFFFFFEC ? 0xC0000095 : 0;
  if ( v17 + 20 < 0x14 )
  {
    v21 = (unsigned int)Property;
    v20 = 1152LL;
    goto LABEL_22;
  }
  v24 = v15 + v23;
  if ( (unsigned int)v15 + v23 < v23 )
  {
    v25 = -1;
    v48 = -1;
    HIDWORD(Size) = -1;
    Property = -1073741675;
  }
  else
  {
    v25 = v15 + v23;
    v48 = v24;
    HIDWORD(Size) = v24;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v21 = (unsigned int)Property;
    v20 = 1159LL;
    goto LABEL_22;
  }
  v26 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v25, 0x4B736645u);
  v27 = v26;
  pbInput = (PUCHAR)v26;
  if ( !v26 )
    goto LABEL_9;
  *(_DWORD *)v26 = 16;
  *(_OWORD *)(v26 + 4) = *a5;
  memmove(v26 + 20, &v10[*((unsigned __int16 *)v10 + 1)], *((unsigned __int16 *)v10 + 2));
  memmove(
    &v27[*((unsigned __int16 *)v10 + 2) + 20],
    &v10[*((unsigned __int16 *)v10 + 3)],
    *((unsigned __int16 *)v10 + 5));
  Property = BCryptGetProperty(hObject, L"HashDigestLength", (PUCHAR)&pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_67;
  v52 = (PUCHAR)ExAllocatePoolWithTag((POOL_TYPE)512, pbOutput, 0x4B736645u);
  if ( !v52 )
    goto LABEL_9;
  Property = DplWrapDeriveKey(a1, a2, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v12);
  if ( Property < 0 )
    goto LABEL_67;
  v28 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbHashObject, 0x4B736645u);
  v56 = v28;
  if ( !v28 )
    goto LABEL_9;
  Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v28, cbHashObject, v12, 0x20u, 0);
  if ( Property < 0 )
    goto LABEL_67;
  Property = BCryptHashData(phHash, pbInput, v25, 0);
  if ( Property < 0 )
    goto LABEL_67;
  Property = BCryptFinishHash(phHash, v52, pbOutput, 0);
  memset(v12, 0, 0x20uLL);
  v15 = 0LL;
  if ( Property < 0 )
    goto LABEL_67;
  if ( pbOutput != *((unsigned __int16 *)v10 + 7) || memcmp(v52, &v10[*((unsigned __int16 *)v10 + 6)], pbOutput) )
  {
    Property = -1073700862;
    v21 = 3221266434LL;
    v20 = 1289LL;
    goto LABEL_22;
  }
  v29 = *((unsigned __int16 *)v10 + 4);
  if ( *a8 < v29 )
  {
    if ( *a8 )
      Property = -1073741789;
    *a8 = v29;
    goto LABEL_67;
  }
  Property = DplWrapDeriveKey(a1, a2, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)PoolWithTag);
  if ( Property < 0 )
  {
LABEL_67:
    v36 = pbIV;
    goto LABEL_68;
  }
  v30 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int16 *)v10 + 2), 0x4B736645u);
  pbIV = v30;
  if ( !v30 )
    goto LABEL_9;
  memmove(v30, &v10[*((unsigned __int16 *)v10 + 1)], *((unsigned __int16 *)v10 + 2));
  v31 = *((unsigned __int16 *)v10 + 4);
  LODWORD(Size) = v31;
  v32 = *((unsigned __int16 *)v10 + 5);
  cbInput = v32;
  if ( v31 > v32 )
    v32 = v31;
  v33 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v32, 0x4B736645u);
  v54 = v33;
  if ( !v33 )
    goto LABEL_9;
  v34 = cbInput;
  if ( v31 > cbInput )
    v34 = v31;
  memset(v33, 0, v34);
  v35 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)cbKeyObject, 0x4B736645u);
  P = v35;
  if ( !v35 )
  {
LABEL_9:
    Property = -1073741670;
    goto LABEL_67;
  }
  Property = BCryptGenerateSymmetricKey(hAlgorithm, &phKey, (PUCHAR)v35, cbKeyObject, PoolWithTag, 0x20u, 0);
  memset(PoolWithTag, 0, 0x20uLL);
  v36 = pbIV;
  if ( Property >= 0 )
  {
    v37 = v54;
    Property = BCryptDecrypt(
                 phKey,
                 &v10[*((unsigned __int16 *)v10 + 3)],
                 cbInput,
                 0LL,
                 pbIV,
                 *((unsigned __int16 *)v10 + 2),
                 v54,
                 cbInput,
                 &cbInput,
                 0);
    if ( Property >= 0 )
    {
      BCryptDestroyKey(phKey);
      phKey = 0LL;
      memmove(a7, v37, (unsigned int)Size);
      *a8 = Size;
    }
  }
LABEL_68:
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x20uLL);
    ExFreePoolWithTag(PoolWithTag, 0x4B736645u);
  }
  if ( v12 )
  {
    memset(v12, 0, 0x20uLL);
    ExFreePoolWithTag(v12, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v38 = P;
  if ( P )
  {
    memset(P, 0, (unsigned int)cbKeyObject);
    ExFreePoolWithTag(v38, 0x4B736645u);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v39 = v56;
  if ( v56 )
  {
    memset(v56, 0, (unsigned int)cbHashObject);
    ExFreePoolWithTag(v39, 0x4B736645u);
  }
  v40 = pbInput;
  if ( pbInput )
  {
    memset(pbInput, 0, v48);
    ExFreePoolWithTag(v40, 0x4B736645u);
  }
  v41 = v54;
  if ( v54 )
  {
    v42 = cbInput;
    if ( (unsigned int)Size > cbInput )
      v42 = Size;
    memset(v54, 0, v42);
    ExFreePoolWithTag(v41, 0x4B736645u);
  }
  if ( v10 )
  {
    memset(v10, 0, v50);
    ExFreePoolWithTag(v10, 0x4B736645u);
  }
  if ( v36 )
  {
    memset(v36, 0, 0x10uLL);
    ExFreePoolWithTag(v36, 0x4B736645u);
  }
  v43 = v52;
  if ( v52 )
  {
    memset(v52, 0, pbOutput);
    ExFreePoolWithTag(v43, 0x4B736645u);
  }
  return (unsigned int)Property;
}
