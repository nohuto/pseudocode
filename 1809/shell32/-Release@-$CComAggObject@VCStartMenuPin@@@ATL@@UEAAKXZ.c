/*
 * XREFs of ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802E4080
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x18011DB34 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x1802E39E4 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::Release(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_18067ABA8);
    if ( v1 )
      ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_18067ABA8);
  }
  return v2;
}
