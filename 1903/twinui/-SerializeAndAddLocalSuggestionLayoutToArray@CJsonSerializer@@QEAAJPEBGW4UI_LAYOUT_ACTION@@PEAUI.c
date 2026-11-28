/*
 * XREFs of ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C1C00
 * Callers:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C8840 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801C47B4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4AB0 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4EAC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
        CJsonSerializer *this,
        const wchar_t *pszElementId,
        unsigned int pItemsInRegion,
        IObjectArray *pszUILanguage,
        wchar_t *pJsonArray,
        Windows::Data::Json::IJsonArray *pszElementId_0)
{
  int BaseMergeUpdate; // ebx
  CJsonSerializer *v10; // rcx
  unsigned int v11; // edi
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spBoxArray; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ISuggestionLayoutItem> spItem; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cItems; // [rsp+80h] [rbp+30h] BYREF

  cItems = pItemsInRegion;
  spEventObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  BaseMergeUpdate = CJsonSerializer::_CreateBaseMergeUpdate(this, pszElementId, UI_LAYOUT_INSERT, &spEventObject.ptr_);
  if ( BaseMergeUpdate >= 0 )
  {
    spBoxArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBoxArray);
    BaseMergeUpdate = CJsonSerializer::GetEmptyJsonArray(v10, &spBoxArray.ptr_);
    if ( BaseMergeUpdate >= 0 )
    {
      v11 = 0;
      BaseMergeUpdate = pszUILanguage->GetCount(pszUILanguage, &cItems);
      if ( BaseMergeUpdate >= 0 )
      {
        do
        {
          if ( v11 >= cItems )
            break;
          spItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
          BaseMergeUpdate = pszUILanguage->GetAt(
                              pszUILanguage,
                              v11,
                              &GUID_f095bb3f_8acc_4200_9ae8_254f5475c877,
                              (void **)&spItem);
          if ( BaseMergeUpdate >= 0 )
            BaseMergeUpdate = CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(
                                this,
                                pJsonArray,
                                spItem.ptr_,
                                spBoxArray.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
          ++v11;
        }
        while ( BaseMergeUpdate >= 0 );
        if ( BaseMergeUpdate >= 0 )
          BaseMergeUpdate = CJsonSerializer::_CreateAndSetObjectValue(
                              v12,
                              L"L",
                              (Windows::Data::Json::IJsonObject *)spBoxArray.ptr_,
                              spEventObject.ptr_);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBoxArray);
    if ( BaseMergeUpdate >= 0 )
      BaseMergeUpdate = CJsonSerializer::_AddObjectToArray(v13, spEventObject.ptr_, pszElementId_0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventObject);
  return (unsigned int)BaseMergeUpdate;
}
