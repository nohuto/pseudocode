/*
 * XREFs of ?AttachContent@ShellDragUIOverride@@UEAAJ_KPEAUtagSIZE@@PEAUtagPOINT@@PEAPEAUIInspectable@@@Z @ 0x1801F2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDragUIOverride::AttachContent(
        ShellDragUIOverride *this,
        char *hSharedTargetHandle,
        tagSIZE *__formal,
        tagPOINT *a4)
{
  if ( (unsigned __int64)(hSharedTargetHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hSharedTargetHandle);
  return 2147500033LL;
}
