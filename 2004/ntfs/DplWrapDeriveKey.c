/*
 * XREFs of DplWrapDeriveKey @ 0x1C0060948
 * Callers:
 *     DplWrapProtect @ 0x1C0030AE8 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x1C0060C7C (DplWrapUnprotect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapDeriveKey(PUCHAR pbSecret, ULONG cbSecret, void *a3, unsigned int a4, __int64 a5)
{
  size_t v5; // rdi
  UCHAR *v8; // r14
  void *v9; // rsi
  PVOID PoolWithTag; // rax
  NTSTATUS v11; // ebx
  UCHAR *v12; // rax
  char v14; // [rsp+40h] [rbp-B8h] BYREF
  int v15; // [rsp+44h] [rbp-B4h]
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-B0h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-A8h] BYREF
  PVOID v18; // [rsp+60h] [rbp-98h]
  UCHAR *v19; // [rsp+68h] [rbp-90h]
  __int128 v20; // [rsp+70h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-78h]
  _DWORD v22[2]; // [rsp+88h] [rbp-70h] BYREF
  const WCHAR *v23; // [rsp+90h] [rbp-68h]
  int v24; // [rsp+98h] [rbp-60h]
  int v25; // [rsp+9Ch] [rbp-5Ch]
  char *v26; // [rsp+A0h] [rbp-58h]
  int v27; // [rsp+A8h] [rbp-50h]
  int v28; // [rsp+ACh] [rbp-4Ch]
  void *v29; // [rsp+B0h] [rbp-48h]

  v5 = a4;
  Src = a3;
  v17[2] = a4;
  phKey = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v14 = 0;
  v9 = 0LL;
  v18 = 0LL;
  v17[0] = 0;
  if ( pbSecret && cbSecret && a3 && a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a4, 0x4B736645u);
    v9 = PoolWithTag;
    v18 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_6;
    memmove(PoolWithTag, Src, v5);
    *(_QWORD *)&v20 = 0x300000000LL;
    *((_QWORD *)&v20 + 1) = v22;
    v22[1] = 0;
    v23 = L"SHA256";
    v22[0] = 14;
    v25 = 13;
    v24 = 1;
    v26 = &v14;
    v28 = 14;
    v27 = v5;
    v29 = v9;
    v12 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x4B736645u);
    v8 = v12;
    v19 = v12;
    if ( !v12 )
    {
LABEL_6:
      v11 = -1073741670;
LABEL_7:
      v15 = v11;
      goto LABEL_14;
    }
    v11 = BCryptGenerateSymmetricKey(qword_1C00ADCA0, &phKey, v12, NumberOfBytes, pbSecret, cbSecret, 0);
    v15 = v11;
    if ( v11 >= 0 )
    {
      v11 = BCryptKeyDerivation(phKey, &v20, a5, 32LL, v17, 0);
      v15 = v11;
      if ( v11 >= 0 && v17[0] != 32 )
      {
        v11 = -1073741823;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v11 = -1073741811;
    v15 = -1073741811;
    EfspTraceLogAssert(0LL, 9LL, 324LL, 3221225485LL);
  }
LABEL_14:
  if ( v9 )
  {
    memset(v9, 0, v5);
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  if ( v8 )
  {
    memset(v8, 0, (unsigned int)NumberOfBytes);
    ExFreePoolWithTag(v8, 0x4B736645u);
  }
  return (unsigned int)v11;
}
