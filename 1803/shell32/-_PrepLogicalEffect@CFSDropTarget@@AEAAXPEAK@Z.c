/*
 * XREFs of ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x1803AC494
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A85A0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017B798 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CFSDropTarget::_PrepLogicalEffect(CFSDropTarget *this, unsigned int *a2)
{
  struct IDataObject *v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct IDataObject *)*((_QWORD *)this + 8);
  v4 = *a2;
  if ( (int)DataObj_SetBlob(v2, word_1805F9360, &v4, 4u) >= 0 && *a2 == 2 )
    *a2 = 0;
}
