/*
 * XREFs of ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18020C630
 * Callers:
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0zzz @ 0x1800583B0 (McTemplateU0zzz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180206864 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x18020A8B4 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18020BDD0 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x18020DD0C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushLayoutQueueToXml(
        CUploadQueueManager *this,
        Windows::Data::Xml::Dom::IXmlDocument *pXMLDocument,
        unsigned int *pcEventsAdded)
{
  int v6; // esi
  LAYOUT_QUEUE_ENTRY **parray; // r14
  unsigned __int64 celem; // r12
  CUploadQueueManager *v9; // rcx
  unsigned int v10; // edi
  CJsonSerializer *v11; // rcx
  wchar_t *pszStringData; // r15
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTimeStamp; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+48h] [rbp-38h] BYREF
  CCoSimpleArray<LAYOUT_QUEUE_ENTRY *,4294967294,CSimpleArrayStandardCompareHelper<LAYOUT_QUEUE_ENTRY *> > rgTempUploadQueue; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+C0h] [rbp+40h] BYREF
  _RTL_SRWLOCK *sync; // [rsp+D0h] [rbp+50h]

  v6 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwLayoutQueue.SRWLock_);
  parray = this->_rgLayoutQueue._parray;
  celem = this->_rgLayoutQueue._celem;
  rgTempUploadQueue._parrayT = this->_rgLayoutQueue._parrayT;
  rgTempUploadQueue._celemCapacity = this->_rgLayoutQueue._celemCapacity;
  rgTempUploadQueue._parray = parray;
  rgTempUploadQueue._celem = celem;
  this->_rgLayoutQueue._parray = 0LL;
  this->_rgLayoutQueue._parrayT = 0LL;
  this->_rgLayoutQueue._celem = 0LL;
  this->_rgLayoutQueue._celemCapacity = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  *pcEventsAdded = celem;
  v10 = 0;
  do
  {
    if ( v10 >= celem )
      break;
    GetSystemTimeAsFileTime((LPFILETIME)&srwQueueLock);
    sync = srwQueueLock.sync_;
    memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    spszJSONPayload._cchStringData = -1LL;
    spszJSONPayload._cchStringDataCapacity = -1LL;
    v6 = CJsonSerializer::StringifyJsonArray(v11, parray[v10]->spJSONPayload.ptr_, &spszJSONPayload._pszStringData);
    if ( v6 >= 0 )
    {
      memset(&spszTimeStamp, 0, sizeof(spszTimeStamp));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
      spszTimeStamp._cchStringData = -1LL;
      spszTimeStamp._cchStringDataCapacity = -1LL;
      v6 = LoggerHelpers::ULONGLONGToPWSTR(
             (unsigned __int64)sync / 0x2710 - 11644473600000LL,
             &spszTimeStamp._pszStringData);
      if ( v6 >= 0 )
      {
        pszStringData = spszJSONPayload._pszStringData;
        v6 = XMLSerializer::AddEvent(
               pXMLDocument,
               parray[v10]->spszImpressionGUID._pszStringData,
               spszTimeStamp._pszStringData,
               spszJSONPayload._pszStringData,
               SuppressPotential);
        if ( v6 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzz(
            v13,
            &ConnectedSearch_UploadEventDequeued,
            parray[v10]->spszImpressionGUID._pszStringData,
            spszTimeStamp._pszStringData,
            pszStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTimeStamp);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
    ++v10;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
    CUploadQueueManager::_CleanLayoutQueue(
      v9,
      (CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&rgTempUploadQueue);
  return (unsigned int)v6;
}
