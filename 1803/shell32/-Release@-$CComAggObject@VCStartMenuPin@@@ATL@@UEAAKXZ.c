/*
 * XREFs of ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180288930
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x1800EAB70 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180288230 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::Release(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1805FBBF8);
    if ( v1 )
      ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_1805FBBF8);
  }
  return v2;
}
