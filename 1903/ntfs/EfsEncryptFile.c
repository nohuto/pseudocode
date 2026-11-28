/*
 * XREFs of EfsEncryptFile @ 0x1C025DFD4
 * Callers:
 *     EfsSetEncrypt @ 0x1C025F7D8 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     NtOfsFlushAttribute @ 0x1C0157B5C (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02561B0 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C025869C (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0258888 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0258CF4 (SetKeyTable.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C025DA54 (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0260000 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptFile(__int64 a1, char a2, __int64 a3, __int64 a4, _BYTE *a5, _DWORD *a6, _QWORD *a7)
{
  void *v10; // rdi
  _DWORD *KeyBlobBuffer; // rsi
  int v12; // ebx
  __int64 v13; // r8
  __int16 *v15; // r14
  __int64 v16; // r8
  int v17; // eax
  _DWORD *v18; // r14
  _QWORD *v19; // rcx
  __int64 v20; // [rsp+68h] [rbp-58h] BYREF
  void *Src; // [rsp+70h] [rbp-50h] BYREF
  __int16 *v22; // [rsp+78h] [rbp-48h] BYREF
  __int64 v23; // [rsp+80h] [rbp-40h] BYREF
  __int64 v24; // [rsp+88h] [rbp-38h] BYREF
  size_t Size; // [rsp+D0h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+18h]
  __int64 v27; // [rsp+E0h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v22 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  v24 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  LODWORD(v20) = 0;
  KeyBlobBuffer = 0LL;
  if ( (a2 & 2) != 0 )
  {
    v12 = -1073741808;
    v13 = 1852LL;
LABEL_3:
    EfspTraceLogAssert(a1, 6LL, v13, (unsigned int)v12);
    goto LABEL_4;
  }
  v12 = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &Src, &Size);
  if ( v12 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      v12 = EfsCreateEmptyOrRemoveStreamTransitionMetadata(Src, (unsigned int)Size, 1, 1, (PVOID *)&v23, &v20);
      v10 = (void *)v23;
      if ( v12 < 0 )
        goto LABEL_4;
      Src = (void *)v23;
      LODWORD(Size) = v20;
      BYTE4(v24) = 1;
      *a5 = 1;
    }
    LODWORD(v24) = 1;
    v12 = EfsSetEfsStreamInfo(Src, (unsigned int)Size, 11, (__int64)&v24, 8);
    if ( v12 >= 0 )
    {
      v12 = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 256, 0, 1, &v22);
      HIDWORD(v20) = v12;
      v15 = v22;
      if ( v12 < 0 )
        goto LABEL_23;
      NtOfsSetLength(a4, (__int64)v22, (unsigned int)Size);
      NtOfsPutData(a4, (__int64)v15, 0LL, Size, (__int64)Src);
      if ( !v15 || (unsigned __int8)XboxCryptoSupported() )
      {
        v17 = 1;
      }
      else
      {
        if ( (unsigned __int16)(*v15 - 1795) > 2u )
          goto LABEL_21;
        v17 = 0;
      }
      if ( !v17 )
      {
LABEL_22:
        NtOfsMarkFileModified(a4, v26, v16, 0x40000u);
LABEL_23:
        if ( v15 )
          NtfsDecrementCloseCounts(a4, (__int64)v15, 0LL, 1, 0, 1, 0LL);
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
          v10 = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
        {
          KeyBlobBuffer = GetKeyBlobBufferEx(
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                            0,
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
          if ( !KeyBlobBuffer )
            goto LABEL_29;
          v18 = a6;
          LODWORD(Size) = *a6;
          if ( !SetKeyTable(KeyBlobBuffer, &Size, *(unsigned int **)(a1 + 24)) )
          {
            v12 = -1073741790;
            v13 = 2009LL;
            goto LABEL_3;
          }
          v19 = AllocateAndSetContextDataBlock((__int64)KeyBlobBuffer);
          if ( v19 )
          {
            *v18 = Size;
            *a7 = v19;
            KeyBlobBuffer = 0LL;
          }
          else
          {
LABEL_29:
            v12 = -1073741670;
          }
        }
        goto LABEL_4;
      }
LABEL_21:
      NtOfsFlushAttribute(a4, (__int64)v15, 0);
      goto LABEL_22;
    }
  }
LABEL_4:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( KeyBlobBuffer )
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  return (unsigned int)v12;
}
