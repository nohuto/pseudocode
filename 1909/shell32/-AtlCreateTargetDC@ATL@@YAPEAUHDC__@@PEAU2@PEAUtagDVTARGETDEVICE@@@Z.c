/*
 * XREFs of ?AtlCreateTargetDC@ATL@@YAPEAUHDC__@@PEAU2@PEAUtagDVTARGETDEVICE@@@Z @ 0x1804A6060
 * Callers:
 *     ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804AA010 (-OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

HDC __fastcall ATL::AtlCreateTargetDC(HDC a1, struct tagDVTARGETDEVICE *a2)
{
  const DEVMODEW *v2; // rax

  v2 = 0LL;
  if ( a2 )
  {
    if ( a2->tdExtDevmodeOffset )
      v2 = (const DEVMODEW *)((char *)a2 + a2->tdExtDevmodeOffset);
    return CreateDCW(
             (LPCWSTR)((char *)a2 + a2->tdDriverNameOffset),
             (LPCWSTR)((char *)a2 + a2->tdDeviceNameOffset),
             (LPCWSTR)((char *)a2 + a2->tdPortNameOffset),
             v2);
  }
  else if ( !a1 || GetDeviceCaps(a1, 2) == 5 )
  {
    return CreateDCW(L"DISPLAY", 0LL, 0LL, 0LL);
  }
  else
  {
    return a1;
  }
}
