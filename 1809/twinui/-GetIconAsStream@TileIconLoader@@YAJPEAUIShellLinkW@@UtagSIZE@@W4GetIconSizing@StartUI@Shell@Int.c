/*
 * XREFs of ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellLinkW@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1803FABD0
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180285AB0 (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TileIconLoader::GetIconAsStream(__int64 a1, void *a2, int a3, int a4, _QWORD *a5)
{
  return TileIconLoader::GetIconAsStreamImpl_IShellLinkW_(a1, a2, a3, a4, a5);
}
