/*
 * XREFs of IppAhProcessPacket @ 0x1C016C2C0
 * Callers:
 *     IppAuthenticatePacket @ 0x1C016C608 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C016C82C (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppPerformDeferredAhProcessing @ 0x1C016C6AC (IppPerformDeferredAhProcessing.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0223AC4 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0223B50 (IpSecAhProcessData.c)
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int a4, ULONG a5)
{
  __int64 v5; // rdi
  _BYTE *DataBuffer; // rbx
  __int64 v11; // r9
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  ULONG v14; // edi
  void (__fastcall *v15)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *); // rax
  __int64 result; // rax
  PVOID v17; // rax
  PMDL CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rcx
  unsigned int DataLength; // ebx
  unsigned int ByteCount; // r14d
  char *v23; // rdx
  __int64 v24; // r15
  char *v25; // rax
  int AlignOffset; // [rsp+20h] [rbp-A1h]
  int Priority; // [rsp+28h] [rbp-99h]
  char v28; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int8 v29; // [rsp+41h] [rbp-80h] BYREF
  char v30[6]; // [rsp+42h] [rbp-7Fh] BYREF
  PVOID P; // [rsp+48h] [rbp-79h] BYREF
  __int64 v32; // [rsp+50h] [rbp-71h]
  __int64 v33; // [rsp+58h] [rbp-69h] BYREF
  int v34; // [rsp+60h] [rbp-61h]
  _BYTE Storage[40]; // [rsp+68h] [rbp-59h] BYREF
  char v36[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v32 = v5;
  memset(Storage, 0, sizeof(Storage));
  v30[0] = *(_BYTE *)(a1 + 24);
  v28 = 0;
  if ( v30[0] == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    NetioAdvanceNetBuffer(a3, 0x28u);
    v12 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v13 = 4 * (*DataBuffer & 0xF);
    v14 = v13;
    if ( v13 > 0x14u )
      DataBuffer = NdisGetDataBuffer(a3, v13, v36, 1u, 0);
    NetioAdvanceNetBuffer(a3, v14);
    v12 = DataBuffer[9];
    v5 = v32;
  }
  v29 = v12;
  P = DataBuffer;
  if ( v12 != 51 )
  {
    while ( 1 )
    {
      v15 = *(void (__fastcall **)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *))(((unsigned __int64)v12 << 6) + a1 + 520);
      if ( !v15 )
        break;
      v15(a2, a3, &v29, v30, &P, &v28);
      v12 = v29;
      if ( v29 == 51 )
      {
        DataBuffer = P;
        goto LABEL_10;
      }
    }
    if ( v28 )
      ExFreePoolWithTag(P, 0);
    return 3221226011LL;
  }
LABEL_10:
  LOBYTE(v11) = v28;
  v33 = 0LL;
  v34 = 0;
  LOBYTE(Priority) = 51;
  LOBYTE(AlignOffset) = v30[0];
  result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v11, AlignOffset, Priority);
  if ( (int)result < 0 )
    return result;
  v17 = NdisGetDataBuffer(a3, 0xCu, &v33, 1u, 0);
  result = IpSecAhProcessData(v5, v17, 12LL);
  if ( (int)result < 0 )
    return result;
  result = IpSecAhProcessAuthenticationData(v5, a4);
  if ( (int)result < 0 )
    return result;
  NetioAdvanceNetBuffer(a3, a4 + 12);
  if ( !a3->DataLength )
  {
LABEL_38:
    NetioAdvanceNetBuffer(a3, a5);
    return 0LL;
  }
  CurrentMdl = a3->CurrentMdl;
  CurrentMdlOffset = a3->CurrentMdlOffset;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( !MappedSystemVa )
    return 3221225626LL;
  DataLength = a3->DataLength;
  ByteCount = DataLength;
  if ( DataLength >= CurrentMdl->ByteCount - (int)CurrentMdlOffset )
    ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
  if ( !ByteCount )
  {
    v24 = v32;
    goto LABEL_37;
  }
  v23 = &MappedSystemVa[CurrentMdlOffset];
  v24 = v32;
LABEL_35:
  result = IpSecAhProcessData(v24, v23, ByteCount);
  if ( (int)result >= 0 )
  {
    DataLength -= ByteCount;
LABEL_37:
    while ( DataLength )
    {
      CurrentMdl = CurrentMdl->Next;
      ByteCount = DataLength;
      if ( DataLength >= CurrentMdl->ByteCount )
        ByteCount = CurrentMdl->ByteCount;
      if ( ByteCount )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          v25 = (char *)CurrentMdl->MappedSystemVa;
        else
          v25 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( v25 )
        {
          v23 = v25;
          goto LABEL_35;
        }
        return 3221225626LL;
      }
    }
    goto LABEL_38;
  }
  return result;
}
