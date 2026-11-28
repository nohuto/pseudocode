/*
 * XREFs of ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802E9F60
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x1802E9B38 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::Release(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
  {
    _InterlockedIncrement(&dword_18067DF38);
    if ( a1 )
      ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(a1);
    _InterlockedDecrement(&dword_18067DF38);
  }
  return v2;
}
