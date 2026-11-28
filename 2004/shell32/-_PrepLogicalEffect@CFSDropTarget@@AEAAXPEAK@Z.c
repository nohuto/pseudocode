/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180436A68
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180008C20 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  struct IDataObject *v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct IDataObject *)*((_QWORD *)this + 8);
  v4 = *a2;
  if ( (int)DataObj_SetBlob(v2, word_1806D54E0, &v4, 4u) >= 0 && *a2 == 2 )
    *a2 = 0;
}
