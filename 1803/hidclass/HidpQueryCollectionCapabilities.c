/*
 * XREFs of HidpQueryCollectionCapabilities @ 0x1C0028160
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C000F0FC (WPP_RECORDER_SF_qLLdddd.c)
 */

__int64 __fastcall HidpQueryCollectionCapabilities(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned int v7; // ecx
  unsigned int v8; // r9d

  v3 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    *(_OWORD *)v5 = *(_OWORD *)(v6 + 256);
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(v6 + 272);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(v6 + 288);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(v6 + 304);
    v7 = *(_DWORD *)(v5 + 4) & 0xFFFFFF03 | 0x80;
    *(_DWORD *)(v5 + 4) = v7;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 8);
    v8 = v7 & 0xFFFFFEFF | (*(_BYTE *)(a1 + 256) == 0 ? 0x100 : 0) | 0x200;
    *(_DWORD *)(v5 + 4) = v8;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qLLdddd(*(_QWORD *)(v6 + 632), (v8 >> 12) & 1, (v8 >> 13) & 1, (v8 >> 10) & 1);
  }
  else
  {
    v3 = -1073741438;
  }
  *(_QWORD *)(a2 + 56) = v5;
  return v3;
}
