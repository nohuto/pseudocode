/*
 * XREFs of HIDA_GetCount @ 0x180471AB0
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802D2B98 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803E9048 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDA_GetCount(HGLOBAL hMem)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rax

  v2 = 0;
  v3 = (unsigned int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}
