/*
 * XREFs of ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8D08
 * Callers:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801C41F4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C4AB0 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 */

__int64 __fastcall CUploadQueueManager::_AddLayoutEventToEntry(
        CUploadQueueManager *this,
        LAYOUT_QUEUE_ENTRY *pQueueEntry,
        const wchar_t *pszTelemetryId,
        UI_LAYOUT_ACTION layoutAction,
        bool fIsApp)
{
  CJsonSerializer *ptr; // rbx
  Windows::Data::Json::IJsonArray *v7; // r15
  CJsonSerializer *v10; // rcx
  int BaseMergeUpdate; // ebx
  BUCKET **v12; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v14; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v17; // [rsp+60h] [rbp+20h] BYREF

  ptr = this->_spJsonSerializer.ptr_;
  v7 = pQueueEntry->spJSONPayload.ptr_;
  v17.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  BaseMergeUpdate = CJsonSerializer::_CreateBaseMergeUpdate(
                      ptr,
                      pszTelemetryId,
                      layoutAction,
                      (Windows::Data::Json::IJsonObject **)&v17);
  if ( BaseMergeUpdate >= 0 )
    BaseMergeUpdate = CJsonSerializer::_AddObjectToArray(v10, (Windows::Data::Json::IJsonObject *)v17.ptr_, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( BaseMergeUpdate >= 0 && fIsApp )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    BaseMergeUpdate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        &spszAppId,
                        pszTelemetryId,
                        0xFFFFFFFFFFFFFFFFuLL);
    if ( BaseMergeUpdate >= 0 )
    {
      celem = pQueueEntry->rgAppIds._celem;
      BaseMergeUpdate = 0;
      if ( celem != pQueueEntry->rgAppIds._celemCapacity
        || (BaseMergeUpdate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&pQueueEntry->rgAppIds,
                                celem + 1,
                                v12),
            BaseMergeUpdate >= 0) )
      {
        v14 = &pQueueEntry->rgAppIds._parray[pQueueEntry->rgAppIds._celem++];
        if ( v14 )
          *v14 = spszAppId._pszStringData;
      }
      if ( BaseMergeUpdate >= 0 )
        memset(&spszAppId, 0, sizeof(spszAppId));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return (unsigned int)BaseMergeUpdate;
}
