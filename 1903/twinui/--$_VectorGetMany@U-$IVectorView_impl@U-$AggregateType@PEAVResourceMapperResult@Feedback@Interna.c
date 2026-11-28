/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIResourceMapperResult@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVResourceMapperResult@Feedback@Internal@Windows@@PEAUIResourceMapperResult@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIResourceMapperResult@Feedback@Internal@3@PEAI@Z @ 0x18023E7E8
 * Callers:
 *     ?GetMany@?$IVector_impl@U?$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStringFeedbackItem@Feedback@Internal@4@PEAI@Z @ 0x180240770 (-GetMany@-$IVector_impl@U-$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEAUI.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageFolder@Storage@3@I@Z @ 0x180152538 (--$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAU.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>,Windows::Internal::Feedback::IResourceMapperResult *>(
        Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1> *pThis,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  unsigned int v9; // esi
  unsigned int *v10; // r12
  int v11; // edi
  unsigned int v12; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int size; // [rsp+60h] [rbp+18h] BYREF

  size = 0;
  v9 = 0;
  memset_0(value, 0, 8LL * capacity);
  v10 = actual;
  *actual = 0;
  v11 = pThis->get_Size(pThis, &size);
  if ( v11 < 0 )
    goto LABEL_4;
  v12 = size;
  if ( startIndex > size )
  {
    v11 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageFolder,unsigned int>(value, v9);
    return (unsigned int)v11;
  }
  v14 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      v15 = (unsigned int)v14 + startIndex;
      if ( (unsigned int)v15 >= v12 )
        break;
      v11 = pThis->GetAt(pThis, v15, &value[v14]);
      if ( v11 < 0 )
        goto LABEL_4;
      ++v9;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= capacity )
        break;
      v12 = size;
    }
  }
  *v10 = v14;
  return (unsigned int)v11;
}
