/*
 * XREFs of ??1ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A6150
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1801AEA90 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CB.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 8);
  std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear((char *)this + 8);
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0xB0);
}
