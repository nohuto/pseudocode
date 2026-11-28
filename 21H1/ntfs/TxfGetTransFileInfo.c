/*
 * XREFs of TxfGetTransFileInfo @ 0x1C025B268
 * Callers:
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     NtfsFindPrefix @ 0x1C00D6790 (NtfsFindPrefix.c)
 *     NtfsQueryStatInfo @ 0x1C00E3AC0 (NtfsQueryStatInfo.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0177764 (TxfGetFcbInfo.c)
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
