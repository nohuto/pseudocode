/*
 * XREFs of ??1CDumpObject@@QEAA@XZ @ 0x1801E2994
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1801E6490 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CDefView::DumpContents_::_1_::dtor$0 @ 0x1801E6562 (_CDefView--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802988E0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CThumbnailLookupTable::DumpContents_::_1_::dtor$0 @ 0x1802989B6 (_CThumbnailLookupTable--DumpContents_--_1_--dtor$0.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18039F440 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     _CItemStore::DumpContents_::_1_::dtor$0 @ 0x18039F7BB (_CItemStore--DumpContents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801E9C08 (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 */

void __fastcall CDumpObject::~CDumpObject(struct IDebugOutput **this)
{
  struct IDebugOutput *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    IDebugOutput_WriteLine(v2, L"_____________________________________________");
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)*this + 16LL))(*this);
  }
}
