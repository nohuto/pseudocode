/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A8F80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::Run @ 0x1801B1D30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801C2B54 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x1801C2E54 (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C847C (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::operator()(
        __int64 *a1,
        __int64 a2,
        const wchar_t *a3,
        UI_LAYOUT_ACTION a4)
{
  double v5; // rax
  IObjectArray *v6; // rdx
  double v7; // rax
  long double v8; // xmm2_8
  IObjectArray *v9; // rdx
  CJsonSerializer *v10; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszWeightInfo; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFeatureInfo; // [rsp+48h] [rbp-18h] BYREF

  if ( CUploadQueueManager::EnqueueGroupLayoutEvent(
         *(CUploadQueueManager **)(*a1 + 496),
         (const wchar_t *)a1[1],
         a3,
         a4,
         (IObjectArray *)a1[6]) >= 0 )
  {
    memset(&spszFeatureInfo, 0, sizeof(spszFeatureInfo));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFeatureInfo);
    v5 = *(double *)a1;
    v6 = (IObjectArray *)a1[6];
    spszFeatureInfo._cchStringData = -1LL;
    spszFeatureInfo._cchStringDataCapacity = -1LL;
    if ( CJsonSerializer::SerializeLocalFeatureInfo(
           *(CJsonSerializer **)(*(_QWORD *)&v5 + 504LL),
           v6,
           &spszFeatureInfo._pszStringData) >= 0
      && CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*a1 + 496),
           (const wchar_t *)a1[1],
           spszFeatureInfo._pszStringData,
           SuppressImplicit) >= 0 )
    {
      memset(&spszWeightInfo, 0, sizeof(spszWeightInfo));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszWeightInfo);
      v7 = *(double *)a1;
      v8 = *((double *)a1 + 7);
      v9 = (IObjectArray *)a1[8];
      spszWeightInfo._cchStringData = -1LL;
      v10 = *(CJsonSerializer **)(*(_QWORD *)&v7 + 504LL);
      spszWeightInfo._cchStringDataCapacity = -1LL;
      if ( CJsonSerializer::SerializeLocalWeightInfo(v10, v9, v8, &spszWeightInfo._pszStringData) >= 0 )
        CUploadQueueManager::_EnqueueRegularXLSEvent(
          *(CUploadQueueManager **)(*a1 + 496),
          (const wchar_t *)a1[1],
          spszWeightInfo._pszStringData,
          SuppressImplicit);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszWeightInfo);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFeatureInfo);
  }
}
