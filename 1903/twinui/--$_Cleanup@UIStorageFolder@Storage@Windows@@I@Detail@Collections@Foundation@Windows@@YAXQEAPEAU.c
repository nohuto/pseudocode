/*
 * XREFs of ??$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageFolder@Storage@3@I@Z @ 0x180152538
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x18015257C (--$_IteratorGetMany@U-$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collectio.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x180153590 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@Applicati.c)
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIResourceMapperResult@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIResourceMapperResult@Feedback@Internal@3@PEAI@Z @ 0x18023E718 (--$_IteratorGetMany@U-$IIterator_impl@U-$AggregateType@PEAVResourceMapperResult@Feedback@Interna.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIResourceMapperResult@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIResourceMapperResult@Feedback@Internal@3@PEAI@Z @ 0x18023E7E8 (--$_VectorGetMany@U-$IVectorView_impl@U-$AggregateType@PEAVResourceMapperResult@Feedback@Interna.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageFolder,unsigned int>(
        IUnknown **values,
        unsigned int actual)
{
  __int64 v3; // rdi

  if ( actual )
  {
    v3 = actual;
    do
    {
      (*values)->Release(*values);
      *values++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
