/*
 * XREFs of EfspCopyAesKeyBlob @ 0x1C022A2F4
 * Callers:
 *     EfspCopyEfsKeyBlob @ 0x1C022A408 (EfspCopyEfsKeyBlob.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspCopyAesKeyBlob(char *a1, BCRYPT_KEY_HANDLE *a2)
{
  PNPAGED_LOOKASIDE_LIST *KeyBlobBuffer; // rbx
  unsigned int v5; // esi
  NTSTATUS v6; // eax
  unsigned int v7; // ecx
  __int64 v8; // rax

  KeyBlobBuffer = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(*((_DWORD *)a1 + 1), 0, *((_DWORD *)a1 + 6));
  if ( KeyBlobBuffer )
  {
    if ( *(_DWORD *)KeyBlobBuffer >= *(_DWORD *)a1 )
    {
      memmove(KeyBlobBuffer, a1, *(unsigned int *)a1);
      *((_DWORD *)a1 + 1) = *((_DWORD *)a2 + 1);
      *((_DWORD *)a1 + 6) = *((_DWORD *)a2 + 6);
      *((_DWORD *)a1 + 14) = *((_DWORD *)a2 + 14);
      *((_DWORD *)a1 + 18) = *((_DWORD *)a2 + 18);
      *((_QWORD *)a1 + 10) = a1 + 88;
      v6 = BCryptDuplicateKey(a2[8], a2 + 8, (PUCHAR)a1 + 88, *(_DWORD *)a1 - 95, 0);
      v7 = *(_DWORD *)a1;
      v5 = v6;
      if ( v6 < 0 )
      {
        memmove(a1, KeyBlobBuffer, *(unsigned int *)a1);
        *((_DWORD *)a1 + 1) = *((_DWORD *)KeyBlobBuffer + 1);
        *((_DWORD *)a1 + 6) = *((_DWORD *)KeyBlobBuffer + 6);
      }
      else
      {
        v8 = *(unsigned int *)a2;
        if ( v7 > (unsigned int)v8 )
          memset(&a1[v8], 0, v7 - (unsigned int)v8);
        *((_OWORD *)a1 + 2) = *((_OWORD *)a2 + 2);
      }
    }
    else
    {
      v5 = -1073741823;
    }
    memset(KeyBlobBuffer + 7, 0, *(unsigned int *)KeyBlobBuffer - 63LL);
    ExFreeToNPagedLookasideList(KeyBlobBuffer[6], KeyBlobBuffer);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
