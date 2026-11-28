/*
 * XREFs of PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C005AB48
 * Callers:
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0059AE4 (PciFpbArbMempFixResourceRequirement.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001A2B8 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

NTSTATUS __fastcall PciFpbAlignMemoryIoResourceDescriptorByGranularity(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  int v5; // edx
  __int16 v6; // r9
  ULONGLONG v7; // rax
  __int16 v8; // r9
  __int64 v9; // r10
  ULONGLONG MinimumAddress; // r11

  if ( ((a2->Type - 3) & 0xFB) != 0 )
    return -1073741811;
  RtlIoDecodeMemIoResource(a2, 0LL, 0LL, 0LL);
  v5 = HIBYTE(*(_DWORD *)(a1 + 48));
  v6 = a2->Flags & 4;
  if ( !v6 )
    LOBYTE(v5) = BYTE2(*(_DWORD *)(a1 + 48));
  v7 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment((unsigned int)(v6 != 0) + 2, v5 & 0xF, 0LL);
  return RtlIoEncodeMemIoResource(
           a2,
           a2->Type,
           ~(v7 - 1) & (v7 + v9 - 1),
           v7,
           MinimumAddress,
           (-(__int64)(v8 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF);
}
