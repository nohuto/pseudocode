/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A9950
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A895C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801A91E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801AA680 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801A08EC (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801A6894 (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A84F8 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801A9330 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801A96A0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801AA188 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801ABC80 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(CUploadQueueManager *this)
{
  int CookieValue; // edi
  unsigned __int64 v3; // r12
  DWORD v4; // edx
  INTERNET_COOKIE2 *v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // r13d
  __int64 v9; // rbx
  UINT32 StringLen; // r15d
  __int64 v11; // rbx
  unsigned __int16 **v12; // r8
  const wchar_t *StringRawBuffer; // rax
  __int64 v14; // r15
  const wchar_t *v15; // rbx
  const wchar_t *v16; // rax
  __int64 v17; // rcx
  unsigned int v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  char *v22; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h]
  __int64 v24; // [rsp+68h] [rbp-11h]
  _QWORD v25[12]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v27; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+7Fh]

  CookieValue = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&string, (RTL_SRWLOCK *)this + 5);
  v3 = *((_QWORD *)this + 7);
  v29 = *((_QWORD *)this + 6);
  v25[0] = v29;
  v25[2] = *((_QWORD *)this + 8);
  v25[3] = *((_QWORD *)this + 9);
  v25[1] = v3;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v3 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v5, v4, (const WCHAR *)L"MUID", &v22);
    if ( CookieValue < 0 )
      goto LABEL_27;
    v6 = 0;
    do
    {
      v7 = v6;
      if ( v6 >= v3 )
        break;
      v27 = 0LL;
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      CookieValue = XMLSerializer::GetOuterXML(v22, 0LL, &v27);
      if ( CookieValue >= 0 )
      {
        v28 = 0LL;
        CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                        &v27,
                        &v28);
        if ( CookieValue >= 0 )
        {
          v9 = v28;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &string);
          if ( CookieValue >= 0 )
          {
            StringLen = WindowsGetStringLen(string);
            do
            {
              if ( v6 >= v3 || StringLen >= 0x186A0 )
                break;
              CookieValue = CUploadQueueManager::_AddErrorEventToXml(
                              (CJsonSerializer **)this,
                              *(const struct ERROR_QUEUE_ENTRY **)(v29 + 8LL * v6),
                              v27);
              if ( CookieValue >= 0 )
              {
                v11 = v28;
                v8 |= *(_DWORD *)(*(_QWORD *)(v29 + 8LL * v6) + 108LL);
                WindowsDeleteString(string);
                string = 0LL;
                CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
                if ( CookieValue >= 0 )
                  StringLen = WindowsGetStringLen(string);
              }
              ++v6;
            }
            while ( CookieValue >= 0 );
            if ( CookieValue >= 0 )
            {
              *(_QWORD *)v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
              v20 = -1LL;
              v21 = -1LL;
              CookieValue = QueryStringSerializer::SerializeErrorFlags(
                              (QueryStringSerializer *)v8,
                              (unsigned __int16 **)v19,
                              v12);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                v14 = *(_QWORD *)v19;
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                *((CConnectedSearchTransport **)this + 23),
                                0,
                                L"POST",
                                *(__int64 *)v19,
                                StringRawBuffer,
                                1,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v15 = (const wchar_t *)&word_1804A8493[1];
                  if ( v14 )
                    v15 = (const wchar_t *)v14;
                  v16 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  McTemplateU0zzq(v17, &ConnectedSearch_UploadPayload, v16, v15, CookieValue);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
            }
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    while ( CookieValue >= 0 );
    if ( CookieValue < 0 )
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry(this);
    else
      CUploadQueueManager::_CleanErrorQueue(v7, v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v25);
  return (unsigned int)CookieValue;
}
