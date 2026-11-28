/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0259958
 * Callers:
 *     TxfGetCurrentFileInfo @ 0x1C00D55F0 (TxfGetCurrentFileInfo.c)
 *     NtfsFindPrefix @ 0x1C00D5D70 (NtfsFindPrefix.c)
 *     NtfsQueryStatInfo @ 0x1C00E2F80 (NtfsQueryStatInfo.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0177F04 (TxfGetFcbInfo.c)
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *FcbInfo; // rax

  FcbInfo = TxfGetFcbInfo(a1, 1, 0);
  if ( FcbInfo )
  {
    *a2 = *((_DWORD *)FcbInfo + 16);
    *a3 = *((_DWORD *)FcbInfo + 17);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 320) + 136LL));
  }
  else
  {
    *a2 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
  }
}
