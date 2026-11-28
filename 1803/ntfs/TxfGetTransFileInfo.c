/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0134A40
 * Callers:
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0134CB8 (TxfGetFcbInfo.c)
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // rsi
  __int64 FcbInfo; // rax

  v4 = a2;
  LOBYTE(a2) = 1;
  FcbInfo = TxfGetFcbInfo(a1, a2, 0LL);
  if ( FcbInfo )
  {
    *v4 = *(_DWORD *)(FcbInfo + 64);
    *a3 = *(_DWORD *)(FcbInfo + 68);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 128LL));
  }
  else
  {
    *v4 = *(_DWORD *)(a1 + 160);
    *a3 = *(_DWORD *)(a1 + 164);
  }
}
