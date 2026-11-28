/*
 * XREFs of SetKeyTable @ 0x1C0224544
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0055C80 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     desexpand128to192 @ 0x1C0058834 (desexpand128to192.c)
 *     desxkey @ 0x1C00589DC (desxkey.c)
 *     deskey @ 0x1C0058A18 (deskey.c)
 *     aeskey @ 0x1C0058C80 (aeskey.c)
 */

bool __fastcall SetKeyTable(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // edx
  unsigned int v5; // r8d
  int v6; // ecx
  unsigned int KeySize; // eax
  NTSTATUS SymmetricKey; // eax
  unsigned int v10; // eax
  int v11; // eax
  _BYTE v12[40]; // [rsp+40h] [rbp-28h] BYREF

  *((_OWORD *)a1 + 2) = *(_OWORD *)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 == 26115 )
  {
    if ( byte_1C008BB5D )
    {
      if ( *a1 < 0x1BF )
        return 0;
      memset(a1 + 110, 0, *a1 - 447LL);
    }
    if ( qword_1C008BB80 )
    {
      qword_1C008BB80(a1 + 14, a2 + 32);
      return 1;
    }
    return 0;
  }
  if ( v4 == 26116 )
  {
    if ( byte_1C008BB5D )
    {
      if ( *a1 < 0xCF )
        return 0;
      memset(a1 + 50, 0, *a1 - 207LL);
    }
    desexpand128to192(a2 + 32, (__int64)v12);
    desxkey((_QWORD *)a1 + 7, (__int64)v12);
    return 1;
  }
  v5 = 10;
  if ( v4 == 26126 || v4 == 26128 )
  {
    v10 = a1[14];
    if ( v10 != 1 )
    {
      if ( v10 == 2 )
      {
        if ( v4 != 26126 )
          v5 = 14;
        aeskey((__int64)(a1 + 16), (void *)(a2 + 32), v5);
        return 1;
      }
      return 0;
    }
    v11 = dword_1C008BB48;
    *((_QWORD *)a1 + 10) = a1 + 22;
    a1[18] = v11;
    SymmetricKey = BCryptGenerateSymmetricKey(
                     hAlgorithm,
                     (BCRYPT_KEY_HANDLE *)a1 + 8,
                     (PUCHAR)a1 + 88,
                     dword_1C008BB4C,
                     (PUCHAR)(a2 + 32),
                     *(_DWORD *)a2,
                     0);
    return SymmetricKey >= 0;
  }
  if ( v4 == 536897040 || v4 == 1073767952 )
  {
    v6 = a1[14] - 1;
    if ( a1[14] != 1 )
    {
      if ( v6 == 2 )
      {
        KeySize = XboxCryptoGetKeySize(v4);
        memmove(a1 + 16, (const void *)(a2 + 32), KeySize);
        return 1;
      }
      return 0;
    }
    a1[18] = 512;
    *((_QWORD *)a1 + 10) = a1 + 22;
    SymmetricKey = BCryptGenerateSymmetricKey(
                     qword_1C008BB50,
                     (BCRYPT_KEY_HANDLE *)a1 + 8,
                     (PUCHAR)a1 + 88,
                     cbKeyObject,
                     (PUCHAR)(a2 + 32),
                     *(_DWORD *)a2,
                     0);
    return SymmetricKey >= 0;
  }
  if ( byte_1C008BB5D )
  {
    if ( *a1 >= 0xBF )
    {
      memset(a1 + 46, 0, *a1 - 191LL);
      goto LABEL_10;
    }
    return 0;
  }
LABEL_10:
  deskey(a1 + 14, (_DWORD *)(a2 + 32));
  return 1;
}
