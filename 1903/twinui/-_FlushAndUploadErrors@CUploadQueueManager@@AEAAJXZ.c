/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801C8A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801C9E90 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BF700 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801C58F0 (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C7D48 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8B60 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C8ED0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C99AC (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801CB4A0 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(CUploadQueueManager *this)
{
  signed int CookieValue; // edi
  unsigned __int64 celem; // r12
  unsigned int v4; // edx
  CConnectedSearchTransport *v5; // rcx
  unsigned int v6; // r14d
  CUploadQueueManager *v7; // rcx
  unsigned int v8; // r13d
  Windows::Data::Xml::Dom::IXmlNodeSerializer *ptr; // rbx
  UINT32 StringLen; // r15d
  Windows::Data::Xml::Dom::IXmlNodeSerializer *v11; // rbx
  wchar_t *pszPayload; // rax
  wchar_t *pszStringData; // r15
  const _GUID *v14; // rbx
  const _GUID *StringRawBuffer; // rax
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryParams; // [rsp+40h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszClientId; // [rsp+58h] [rbp-21h] BYREF
  CCoSimpleArray<ERROR_QUEUE_ENTRY *,4294967294,CSimpleArrayStandardCompareHelper<ERROR_QUEUE_ENTRY *> > rgTempUploadQueue; // [rsp+70h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HString strPayload; // [rsp+E0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spXMLDocument; // [rsp+E8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> spSerializer; // [rsp+F0h] [rbp+77h] BYREF
  ERROR_QUEUE_ENTRY **parray; // [rsp+F8h] [rbp+7Fh]

  CookieValue = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&strPayload,
    &this->_srwErrorQueue.SRWLock_);
  celem = this->_rgErrorQueue._celem;
  parray = this->_rgErrorQueue._parray;
  rgTempUploadQueue._parray = parray;
  rgTempUploadQueue._parrayT = this->_rgErrorQueue._parrayT;
  rgTempUploadQueue._celemCapacity = this->_rgErrorQueue._celemCapacity;
  rgTempUploadQueue._celem = celem;
  this->_rgErrorQueue._parray = 0LL;
  this->_rgErrorQueue._parrayT = 0LL;
  this->_rgErrorQueue._celem = 0LL;
  this->_rgErrorQueue._celemCapacity = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&strPayload);
  if ( celem )
  {
    memset(&spszClientId, 0, sizeof(spszClientId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
    spszClientId._cchStringData = -1LL;
    spszClientId._cchStringDataCapacity = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v5, v4, L"MUID", &spszClientId._pszStringData);
    if ( CookieValue < 0 )
      goto LABEL_27;
    v6 = 0;
    do
    {
      v7 = (CUploadQueueManager *)v6;
      if ( v6 >= celem )
        break;
      spXMLDocument.ptr_ = 0LL;
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXMLDocument);
      CookieValue = XMLSerializer::GetOuterXML(spszClientId._pszStringData, Default, &spXMLDocument.ptr_);
      if ( CookieValue >= 0 )
      {
        spSerializer.ptr_ = 0LL;
        CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                        (Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *)&spXMLDocument,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&spSerializer);
        if ( CookieValue >= 0 )
        {
          ptr = spSerializer.ptr_;
          strPayload.hstr_ = 0LL;
          WindowsDeleteString(0LL);
          strPayload.hstr_ = 0LL;
          CookieValue = ptr->GetXml(ptr, &strPayload.hstr_);
          if ( CookieValue >= 0 )
          {
            StringLen = WindowsGetStringLen(strPayload.hstr_);
            do
            {
              if ( v6 >= celem || StringLen >= 0x186A0 )
                break;
              CookieValue = CUploadQueueManager::_AddErrorEventToXml(this, parray[v6], spXMLDocument.ptr_);
              if ( CookieValue >= 0 )
              {
                v11 = spSerializer.ptr_;
                v8 |= parray[v6]->errorType;
                WindowsDeleteString(strPayload.hstr_);
                strPayload.hstr_ = 0LL;
                CookieValue = v11->GetXml(v11, &strPayload.hstr_);
                if ( CookieValue >= 0 )
                  StringLen = WindowsGetStringLen(strPayload.hstr_);
              }
              ++v6;
            }
            while ( CookieValue >= 0 );
            if ( CookieValue >= 0 )
            {
              memset(&spszQueryParams, 0, sizeof(spszQueryParams));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryParams);
              spszQueryParams._cchStringData = -1LL;
              spszQueryParams._cchStringDataCapacity = -1LL;
              CookieValue = QueryStringSerializer::SerializeErrorFlags(v8, &spszQueryParams._pszStringData);
              if ( CookieValue >= 0 )
              {
                pszPayload = (wchar_t *)WindowsGetStringRawBuffer(strPayload.hstr_, 0LL);
                pszStringData = spszQueryParams._pszStringData;
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                this->_spTransport.ptr_,
                                0,
                                L"POST",
                                spszQueryParams._pszStringData,
                                pszPayload,
                                SuppressPotential,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                {
                  v14 = (const _GUID *)pszStatus;
                  if ( pszStringData )
                    v14 = (const _GUID *)pszStringData;
                  StringRawBuffer = (const _GUID *)WindowsGetStringRawBuffer(strPayload.hstr_, 0LL);
                  McTemplateU0zzq(v16, &ConnectedSearch_UploadPayload, StringRawBuffer, v14, CookieValue);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryParams);
            }
          }
          WindowsDeleteString(strPayload.hstr_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSerializer);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spXMLDocument);
    }
    while ( CookieValue >= 0 );
    if ( CookieValue < 0 )
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry(this, &rgTempUploadQueue);
    else
      CUploadQueueManager::_CleanErrorQueue(
        v7,
        (CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszClientId);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  return (unsigned int)CookieValue;
}
