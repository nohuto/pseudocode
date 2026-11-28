/*
 * XREFs of SetKeyTable @ 0x1C0284474
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005FA10 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x1C02896D0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289A24 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     desexpand128to192 @ 0x1C0063B68 (desexpand128to192.c)
 *     desxkey @ 0x1C0063D38 (desxkey.c)
 *     deskey @ 0x1C0063D74 (deskey.c)
 *     aeskey @ 0x1C0063FDC (aeskey.c)
 *     EfspTraceLogAssert @ 0x1C028C5FC (EfspTraceLogAssert.c)
 */

bool __fastcall SetKeyTable(unsigned int *a1, _DWORD *a2, unsigned int *a3)
{
  unsigned int v3; // eax
  __int64 v5; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  char v10; // cl
  unsigned int v11; // r11d
  unsigned int v12; // r8d
  unsigned int KeySize; // eax
  char *v14; // r9
  UCHAR *pbSecret; // rbx
  ULONG v16; // r9d
  BCRYPT_ALG_HANDLE v17; // rcx
  unsigned int v18; // eax
  char *v19; // r9
  _BYTE v21[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a1[1];
  v5 = a3[1];
  if ( v3 != (_DWORD)v5 )
  {
    EfspTraceLogAssert(v5, 2LL, 967LL, 3221225473LL);
    if ( a1[1] != a3[1] )
      return 0;
  }
  *(_OWORD *)(a1 + 14) = *(_OWORD *)(a3 + 10);
  v8 = *((_QWORD *)a3 + 2);
  *((_QWORD *)a1 + 4) = v8;
  v9 = *((_QWORD *)a3 + 3);
  *((_QWORD *)a1 + 5) = v9;
  v10 = *((_BYTE *)a3 + 32);
  *((_BYTE *)a1 + 48) = v10;
  v11 = a3[1];
  if ( v11 == 26115 )
  {
    if ( byte_1C00AECC5 )
    {
      if ( *a1 < 0x1D7 )
        return 0;
      memset(a1 + 116, 0, *a1 - 471LL);
    }
    if ( qword_1C00AECE8 )
    {
      qword_1C00AECE8(a1 + 20, a3 + 14);
      return 1;
    }
    return 0;
  }
  if ( a3[1] == 26116 )
  {
    if ( byte_1C00AECC5 )
    {
      if ( *a1 < 0xE7 )
        return 0;
      memset(a1 + 56, 0, *a1 - 231LL);
    }
    desexpand128to192((__int64)(a3 + 14), (__int64)v21);
    desxkey((_QWORD *)a1 + 10, (__int64)v21);
    return 1;
  }
  v12 = 10;
  if ( a3[1] == 26126 || a3[1] == 26128 )
  {
    v18 = a1[20];
    if ( v18 != 1 )
    {
      if ( v18 == 2 )
      {
        if ( v11 != 26126 )
          v12 = 14;
        aeskey((__int64)(a1 + 22), a3 + 14, v12);
        return 1;
      }
      return 0;
    }
    if ( v8 && v9 )
      *a2 = 2 - (v10 != 0);
    a1[24] = dword_1C00AEC88;
    a1[25] = *a3;
    *((_QWORD *)a1 + 14) = a1 + 34;
    v19 = (char *)a1 + (((_DWORD)cbKeyObject + 7) & 0xFFFFFFF8) + 136;
    *((_QWORD *)a1 + 15) = v19;
    *((_QWORD *)a1 + 16) = &v19[((_DWORD)Size + 7) & 0xFFFFFFF8];
    a1[26] = dword_1C00AECC0;
    if ( *a3 > (unsigned int)Size )
      return 0;
    pbSecret = (UCHAR *)(a3 + 14);
    memmove(v19, a3 + 14, *a3);
    v16 = cbKeyObject;
    v17 = hAlgorithm;
    return BCryptGenerateSymmetricKey(v17, (BCRYPT_KEY_HANDLE *)a1 + 11, *((PUCHAR *)a1 + 14), v16, pbSecret, *a3, 0) >= 0;
  }
  if ( a3[1] == 536897040 || a3[1] == 1073767952 )
  {
    if ( a1[20] != 1 )
    {
      if ( a1[20] == 3 )
      {
        KeySize = XboxCryptoGetKeySize(v11);
        memmove(a1 + 22, a3 + 14, KeySize);
        return 1;
      }
      return 0;
    }
    if ( v8 )
    {
      if ( v9 )
        *a2 = 2 - (v10 != 0);
    }
    a1[24] = 512;
    a1[25] = *a3;
    *((_QWORD *)a1 + 14) = a1 + 34;
    v14 = (char *)a1 + ((dword_1C00AEC98 + 7) & 0xFFFFFFF8) + 136;
    *((_QWORD *)a1 + 15) = v14;
    *((_QWORD *)a1 + 16) = &v14[((_DWORD)Size + 7) & 0xFFFFFFF8];
    a1[26] = dword_1C00AECC0;
    if ( *a3 > (unsigned int)Size )
      return 0;
    pbSecret = (UCHAR *)(a3 + 14);
    memmove(v14, a3 + 14, *a3);
    v16 = dword_1C00AEC98;
    v17 = qword_1C00AEC90;
    return BCryptGenerateSymmetricKey(v17, (BCRYPT_KEY_HANDLE *)a1 + 11, *((PUCHAR *)a1 + 14), v16, pbSecret, *a3, 0) >= 0;
  }
  if ( byte_1C00AECC5 )
  {
    if ( *a1 >= 0xD7 )
    {
      memset(a1 + 52, 0, *a1 - 215LL);
      goto LABEL_12;
    }
    return 0;
  }
LABEL_12:
  deskey(a1 + 20, a3 + 14);
  return 1;
}
