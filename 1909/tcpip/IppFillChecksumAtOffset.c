/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C00C23F8
 * Callers:
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008ED44 (IppComputeChecksumForLoopbackPacket.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 *     IppChecksumNetBufferList @ 0x1C01801C4 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C01819F0 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  int v3; // r10d
  __int16 v4; // r11
  __int64 v5; // rcx
  int v8; // esi
  char *v9; // rax
  char *v10; // rcx
  __int64 result; // rax
  __int16 v12; // [rsp+40h] [rbp+8h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a1;
  v3 = *(_DWORD *)(a3 + 16);
  v4 = a1;
  v5 = *(_QWORD *)(a3 + 8);
  v8 = a2;
  if ( *(_DWORD *)(v5 + 40) - v3 < (unsigned int)a2 + 2
    || ((*(_BYTE *)(v5 + 10) & 5) == 0
      ? (char *)(v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u),
                 v3 = *(_DWORD *)(a3 + 16),
                 v4 = v12)
      : (v9 = *(char **)(v5 + 24)),
        v10 = &v9[v3],
        ((unsigned __int8)v10 & 1) != 0) )
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return RtlCopyBufferToMdl(&v12, *(_QWORD *)(a3 + 8), (unsigned int)(v8 + v3), 2LL, &v13);
  result = a2;
  *(_WORD *)&v10[a2] = v4;
  return result;
}
