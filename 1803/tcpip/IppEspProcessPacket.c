/*
 * XREFs of IppEspProcessPacket @ 0x1C016BABC
 * Callers:
 *     IppAddEspHeader @ 0x1C016B8E0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C016BE2C (IppReceiveEspNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64, PVOID, PVOID, _QWORD),
        __int64 a2,
        struct _NET_BUFFER *a3,
        ULONG a4,
        ULONG BytesNeeded)
{
  PMDL CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // r14
  ULONG v12; // edi
  int v13; // ebp
  ULONG v14; // edi
  char *MappedSystemVa; // rax
  __int64 result; // rax
  ULONG v17; // edi
  PVOID DataBuffer; // rbp
  ULONG AlignOffset; // [rsp+30h] [rbp-78h] BYREF
  _BYTE Storage[32]; // [rsp+38h] [rbp-70h] BYREF

  memset(Storage, 0, sizeof(Storage));
  while ( 1 )
  {
    if ( !BytesNeeded )
      return 0LL;
    CurrentMdl = a3->CurrentMdl;
    CurrentMdlOffset = a3->CurrentMdlOffset;
    v12 = CurrentMdl->ByteCount - CurrentMdlOffset;
    if ( v12 >= BytesNeeded )
      v12 = BytesNeeded;
    v13 = v12 % a4;
    v14 = v12 - v12 % a4;
    if ( v14 )
      break;
LABEL_11:
    if ( v13 )
    {
      v17 = a4;
      if ( a4 >= BytesNeeded )
        v17 = BytesNeeded;
      DataBuffer = NdisGetDataBuffer(a3, v17, Storage, 1u, 0);
      result = a1(a2, DataBuffer, DataBuffer, v17);
      if ( (int)result < 0 )
        return result;
      RtlCopyBufferToMdl(DataBuffer, a3->Link.Region, a3->CurrentMdlOffset, v17, &AlignOffset);
      NetioAdvanceNetBuffer(a3, v17);
      BytesNeeded -= v17;
    }
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( MappedSystemVa )
  {
    result = a1(a2, &MappedSystemVa[CurrentMdlOffset], &MappedSystemVa[CurrentMdlOffset], v14);
    if ( (int)result < 0 )
      return result;
    NetioAdvanceNetBuffer(a3, v14);
    BytesNeeded -= v14;
    goto LABEL_11;
  }
  return 3221225626LL;
}
