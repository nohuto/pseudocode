/*
 * XREFs of EfsSameAesKeyBlob @ 0x1C0229D84
 * Callers:
 *     EfsSameContext @ 0x1C0229EE4 (EfsSameContext.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 */

char __fastcall EfsSameAesKeyBlob(__int64 a1, __int64 a2, int a3)
{
  char v4; // bl
  _DWORD *KeyBlobBuffer; // r12
  _DWORD *v6; // rax
  void *v7; // rdi
  PNPAGED_LOOKASIDE_LIST *v8; // r15
  UCHAR *v9; // rsi
  ULONG cbOutput; // edi
  ULONG v12[18]; // [rsp+40h] [rbp-48h] BYREF
  ULONG pcbResult; // [rsp+A8h] [rbp+20h] BYREF

  pcbResult = 0;
  v12[0] = 0;
  v4 = 1;
  KeyBlobBuffer = GetKeyBlobBufferEx(a3, 0, 0);
  if ( !KeyBlobBuffer )
    return 0;
  v6 = GetKeyBlobBufferEx(a3, 0, 0);
  v7 = KeyBlobBuffer + 14;
  v8 = (PNPAGED_LOOKASIDE_LIST *)v6;
  v9 = (UCHAR *)(v6 + 14);
  if ( !v6 )
    goto LABEL_9;
  cbOutput = *KeyBlobBuffer - 63;
  if ( BCryptExportKey(
         *(BCRYPT_KEY_HANDLE *)(a1 + 8),
         0LL,
         L"KeyDataBlob",
         (PUCHAR)KeyBlobBuffer + 56,
         cbOutput,
         &pcbResult,
         0) < 0
    || BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", v9, cbOutput, v12, 0) < 0 )
  {
    v7 = KeyBlobBuffer + 14;
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v7 = KeyBlobBuffer + 14;
  if ( pcbResult != v12[0] || memcmp(KeyBlobBuffer + 14, v9, pcbResult) )
    goto LABEL_9;
LABEL_10:
  memset(v7, 0, pcbResult);
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 6), KeyBlobBuffer);
  if ( v8 )
  {
    memset(v9, 0, v12[0]);
    ExFreeToNPagedLookasideList(v8[6], v8);
  }
  return v4;
}
