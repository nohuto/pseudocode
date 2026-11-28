/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIResourceMapperResult@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIResourceMapperResult@Feedback@Internal@3@PEAI@Z @ 0x18023E718
 * Callers:
 *     ?GetMany@?$IIterator_impl@U?$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStringFeedbackItem@Feedback@Internal@4@PEAI@Z @ 0x180240760 (-GetMany@-$IIterator_impl@U-$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEA.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageFolder@Storage@3@I@Z @ 0x180152538 (--$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAU.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>,Windows::Internal::Feedback::IResourceMapperResult *>(
        Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1> *pThis,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  __int64 v8; // rdi
  int v9; // ebx
  unsigned __int8 fHasCurrent; // [rsp+48h] [rbp+10h] BYREF

  fHasCurrent = 0;
  v8 = 0LL;
  memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v9 = pThis->get_HasCurrent(pThis, &fHasCurrent);
  if ( v9 < 0 )
    goto LABEL_8;
  do
  {
    if ( !fHasCurrent || (unsigned int)v8 >= capacity )
      break;
    v9 = pThis->get_Current(pThis, &value[v8]);
    if ( v9 < 0 )
      goto LABEL_8;
    v8 = (unsigned int)(v8 + 1);
    v9 = pThis->MoveNext(pThis, &fHasCurrent);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageFolder,unsigned int>(value, *actual);
  else
    *actual = v8;
  return (unsigned int)v9;
}
