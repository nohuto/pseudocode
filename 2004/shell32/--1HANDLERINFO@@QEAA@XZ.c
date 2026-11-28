/*
 * XREFs of ??1HANDLERINFO@@QEAA@XZ @ 0x1803BEF44
 * Callers:
 *     _CItemHandlerCache::SetItemHandler_::_1_::dtor$2 @ 0x1803BF83B (_CItemHandlerCache--SetItemHandler_--_1_--dtor$2.c)
 *     _CItemHandlerCache::_GetCachedHandler_::_1_::dtor$2 @ 0x1803BFF70 (_CItemHandlerCache--_GetCachedHandler_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800E6184 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall HANDLERINFO::~HANDLERINFO(HANDLERINFO *this)
{
  struct _DPA **v1; // rcx

  v1 = (struct _DPA **)((char *)this + 48);
  if ( *v1 )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
}
