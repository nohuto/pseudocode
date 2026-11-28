/*
 * XREFs of ??_G?$CComObject@VCConnectionInfo@@@ATL@@UEAAPEAXI@Z @ 0x180235AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x180235934 (--1-$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ.c)
 */

CConnectionInfo *__fastcall ATL::CComObject<CConnectionInfo>::`scalar deleting destructor'(
        CConnectionInfo *a1,
        char a2)
{
  ATL::CComObject<CConnectionInfo>::~CComObject<CConnectionInfo>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
