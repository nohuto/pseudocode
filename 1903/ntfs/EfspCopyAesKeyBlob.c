/*
 * XREFs of EfspCopyAesKeyBlob @ 0x1C025FB4C
 * Callers:
 *     EfspCopyEfsKeyBlob @ 0x1C025FE2C (EfspCopyEfsKeyBlob.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     GetKeyBlobBufferEx @ 0x1C0258888 (GetKeyBlobBufferEx.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspCopyAesKeyBlob(char *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  NTSTATUS SymmetricKey; // esi
  __int64 v6; // rcx
  PNPAGED_LOOKASIDE_LIST *KeyBlobBuffer; // rbp
  char *v8; // rcx
  __int64 v9; // rcx
  ULONG v10; // r9d
  char *v11; // rcx
  __int64 v12; // rdx

  v2 = a2[1];
  SymmetricKey = 0;
  if ( (v2 == 26126 || v2 == 26128 || v2 == 536897040 || v2 == 1073767952) && a2[20] == 1 )
  {
    KeyBlobBuffer = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(*((_DWORD *)a1 + 1), 0, *((_DWORD *)a1 + 6));
    if ( !KeyBlobBuffer )
      return (unsigned int)-1073741670;
    if ( *(_DWORD *)KeyBlobBuffer < *(_DWORD *)a1 )
    {
      SymmetricKey = -1073741823;
      EfspTraceLogAssert(v6, 6LL, 2955LL, 3221225473LL);
LABEL_28:
      memset(KeyBlobBuffer + 10, 0, *(unsigned int *)KeyBlobBuffer - 87LL);
      ExFreeToNPagedLookasideList(KeyBlobBuffer[9], KeyBlobBuffer);
      return (unsigned int)SymmetricKey;
    }
    memmove(KeyBlobBuffer, a1, *(unsigned int *)a1);
    *((_DWORD *)a1 + 1) = a2[1];
    *((_DWORD *)a1 + 6) = a2[6];
    *((_QWORD *)a1 + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
    a1[48] = *((_BYTE *)a2 + 48);
    *((_DWORD *)a1 + 20) = a2[20];
    *((_DWORD *)a1 + 24) = a2[24];
    *((_DWORD *)a1 + 25) = a2[25];
    if ( *((_DWORD *)a1 + 1) == 26126 || *((_DWORD *)a1 + 1) == 26128 )
    {
      *((_QWORD *)a1 + 14) = a1 + 136;
      v11 = &a1[(((_DWORD)cbKeyObject + 7) & 0xFFFFFFF8) + 136];
      *((_QWORD *)a1 + 15) = v11;
      *((_QWORD *)a1 + 16) = &v11[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v11, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_1C0093C80);
      v9 = *((_QWORD *)a2 + 11);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v10 = cbKeyObject;
LABEL_20:
        SymmetricKey = BCryptGenerateSymmetricKey(
                         hAlgorithm,
                         (BCRYPT_KEY_HANDLE *)a1 + 11,
                         *((PUCHAR *)a1 + 14),
                         v10,
                         *((PUCHAR *)a1 + 15),
                         *((_DWORD *)a1 + 25),
                         0);
        if ( SymmetricKey < 0 )
          goto LABEL_26;
        goto LABEL_23;
      }
    }
    else
    {
      if ( *((_DWORD *)a1 + 1) != 536897040 && *((_DWORD *)a1 + 1) != 1073767952 )
      {
        SymmetricKey = -1073741823;
        EfspTraceLogAssert((unsigned int)(*((_DWORD *)a1 + 1) - 536897040), 6LL, 3041LL, 3221225473LL);
        goto LABEL_27;
      }
      *((_QWORD *)a1 + 14) = a1 + 136;
      v8 = &a1[((dword_1C0093C58 + 7) & 0xFFFFFFF8) + 136];
      *((_QWORD *)a1 + 15) = v8;
      *((_QWORD *)a1 + 16) = &v8[((_DWORD)Size + 7) & 0xFFFFFFF8];
      memmove(v8, *((const void **)a2 + 15), (unsigned int)Size);
      memmove(*((void **)a1 + 16), *((const void **)a2 + 16), (unsigned int)dword_1C0093C80);
      v9 = *((_QWORD *)a2 + 11);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v10 = dword_1C0093C58;
        goto LABEL_20;
      }
    }
    *((_QWORD *)a1 + 11) = v9;
LABEL_23:
    v12 = *a2;
    if ( *(_DWORD *)a1 > (unsigned int)v12 )
      memset(&a1[v12], 0, (unsigned int)(*(_DWORD *)a1 - v12));
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 14);
LABEL_26:
    if ( SymmetricKey >= 0 )
      goto LABEL_28;
LABEL_27:
    memmove(a1, KeyBlobBuffer, *(unsigned int *)a1);
    *((_DWORD *)a1 + 1) = *((_DWORD *)KeyBlobBuffer + 1);
    *((_DWORD *)a1 + 6) = *((_DWORD *)KeyBlobBuffer + 6);
    goto LABEL_28;
  }
  SymmetricKey = -1073741823;
  EfspTraceLogAssert(a1, 6LL, 2939LL, 3221225473LL);
  return (unsigned int)SymmetricKey;
}
