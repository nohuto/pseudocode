/*
 * XREFs of IppAhProcessPacket @ 0x1C0179CA8
 * Callers:
 *     IppAuthenticatePacket @ 0x1C017A020 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017A26C (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppPerformDeferredAhProcessing @ 0x1C017A0D0 (IppPerformDeferredAhProcessing.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C02460B0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C024613C (IpSecAhProcessData.c)
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int a4, ULONG a5)
{
  __int64 v5; // rdi
  char v7; // al
  _BYTE *DataBuffer; // rbx
  __int64 v12; // r9
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  ULONG v15; // edi
  void (__fastcall *v16)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *); // rax
  __int64 result; // rax
  PVOID v18; // rax
  PMDL CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rax
  unsigned int DataLength; // ebx
  unsigned int ByteCount; // r14d
  char *v24; // rdx
  __int64 v25; // r15
  char *v26; // rax
  int AlignOffset; // [rsp+20h] [rbp-A1h]
  int Priority; // [rsp+28h] [rbp-99h]
  char v29; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int8 v30; // [rsp+41h] [rbp-80h] BYREF
  char v31[6]; // [rsp+42h] [rbp-7Fh] BYREF
  PVOID P; // [rsp+48h] [rbp-79h] BYREF
  __int64 v33; // [rsp+50h] [rbp-71h]
  __int64 v34; // [rsp+58h] [rbp-69h] BYREF
  int v35; // [rsp+60h] [rbp-61h]
  _OWORD Storage[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v37; // [rsp+88h] [rbp-39h]
  char v38[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v37 = 0LL;
  v7 = *(_BYTE *)(a1 + 24);
  v33 = v5;
  v29 = 0;
  v31[0] = v7;
  memset(Storage, 0, sizeof(Storage));
  if ( v7 == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    NetioAdvanceNetBuffer(a3, 0x28u);
    v13 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v14 = 4 * (*DataBuffer & 0xF);
    v15 = v14;
    if ( v14 > 0x14u )
      DataBuffer = NdisGetDataBuffer(a3, v14, v38, 1u, 0);
    NetioAdvanceNetBuffer(a3, v15);
    v13 = DataBuffer[9];
    v5 = v33;
  }
  v30 = v13;
  P = DataBuffer;
  if ( v13 != 51 )
  {
    while ( 1 )
    {
      v16 = *(void (__fastcall **)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *))(((unsigned __int64)v13 << 6) + a1 + 504);
      if ( !v16 )
        break;
      v16(a2, a3, &v30, v31, &P, &v29);
      v13 = v30;
      if ( v30 == 51 )
      {
        DataBuffer = P;
        goto LABEL_10;
      }
    }
    if ( v29 )
      ExFreePoolWithTag(P, 0);
    return 3221226011LL;
  }
LABEL_10:
  LOBYTE(v12) = v29;
  v34 = 0LL;
  v35 = 0;
  LOBYTE(Priority) = 51;
  LOBYTE(AlignOffset) = v31[0];
  result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v12, AlignOffset, Priority);
  if ( (int)result < 0 )
    return result;
  v18 = NdisGetDataBuffer(a3, 0xCu, &v34, 1u, 0);
  result = IpSecAhProcessData(v5, v18, 12LL);
  if ( (int)result < 0 )
    return result;
  result = IpSecAhProcessAuthenticationData(v5, a4);
  if ( (int)result < 0 )
    return result;
  NetioAdvanceNetBuffer(a3, a4 + 12);
  if ( !a3->DataLength )
  {
LABEL_37:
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
    v25 = v33;
    goto LABEL_36;
  }
  v24 = &MappedSystemVa[CurrentMdlOffset];
  v25 = v33;
LABEL_34:
  result = IpSecAhProcessData(v25, v24, ByteCount);
  if ( (int)result >= 0 )
  {
    DataLength -= ByteCount;
LABEL_36:
    while ( DataLength )
    {
      CurrentMdl = CurrentMdl->Next;
      ByteCount = DataLength;
      if ( DataLength >= CurrentMdl->ByteCount )
        ByteCount = CurrentMdl->ByteCount;
      if ( ByteCount )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          v26 = (char *)CurrentMdl->MappedSystemVa;
        else
          v26 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( v26 )
        {
          v24 = v26;
          goto LABEL_34;
        }
        return 3221225626LL;
      }
    }
    goto LABEL_37;
  }
  return result;
}
