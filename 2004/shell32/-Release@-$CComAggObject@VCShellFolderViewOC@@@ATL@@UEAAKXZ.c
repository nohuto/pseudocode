/*
 * XREFs of ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804D10B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1801257F0 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804CBBD4 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::Release(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E08);
    if ( v1 )
      ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1806D7E08);
  }
  return v2;
}
