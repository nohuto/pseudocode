/*
 * XREFs of TxfGetTransFileInfo @ 0x1C022F0B8
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     NtfsQueryStatInfo @ 0x1C0133C10 (NtfsQueryStatInfo.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C014B2F4 (TxfGetFcbInfo.c)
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
