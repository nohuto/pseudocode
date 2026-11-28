/*
 * XREFs of ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1803FABC4
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802859FC (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TileIconLoader::GetIconAsStream(IUnknown *a1, void *a2, int a3, int a4, _QWORD *a5)
{
  return TileIconLoader::GetIconAsStreamImpl_IShellItem_(a1, a2, a3, a4, a5);
}
