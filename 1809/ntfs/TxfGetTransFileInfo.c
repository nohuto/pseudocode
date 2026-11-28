/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0144DD0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0145150 (TxfGetFcbInfo.c)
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
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 320) + 136LL));
  }
  else
  {
    *v4 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
  }
}
