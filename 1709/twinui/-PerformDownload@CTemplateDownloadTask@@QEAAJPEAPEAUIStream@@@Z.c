/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801FEF50
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801FC894 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz @ 0x1801C4A94 (McTemplateU0zz.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, IStream **ppStream)
{
  signed int v4; // ebx
  wchar_t **parray; // rax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  unsigned __int64 v7; // rsi
  int v8; // eax
  wchar_t *pszStringData; // rsi
  unsigned int Context; // eax
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  IConnectedSearchLogger *ptr; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-28h] BYREF

  *ppStream = 0LL;
  v4 = this->_sprgTemplates._celem == 0 ? 0x8000FFFF : 0;
  if ( this->_sprgTemplates._celem )
  {
    parray = this->_sprgTemplates._parray;
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszQueryString,
           *parray,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v7 = 1LL;
      do
      {
        if ( v7 >= this->_sprgTemplates._celem )
          break;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               &spszQueryString,
               L",%s",
               this->_sprgTemplates._parray[v7++]);
        v4 = v8;
      }
      while ( v8 >= 0 );
      if ( v4 >= 0 )
      {
        pszStringData = spszQueryString._pszStringData;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zz(
            v6,
            &ConnectedSearch_TemplateDownloadStart,
            spszQueryString._pszStringData,
            this->_spszImpressionGuid._pszStringData);
        Context = CConnectedSearchTransport::_HttpRequest(
                    this->_spTransport.ptr_,
                    this->_templateEndPoint,
                    L"GET",
                    pszStringData,
                    0LL,
                    Default,
                    this->_spszImpressionGuid._pszStringData,
                    ppStream);
        v4 = Context;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq(
            v11,
            &ConnectedSearch_TemplateDownloadFinish,
            pszStringData,
            this->_spszImpressionGuid._pszStringData,
            Context);
        if ( v4 >= 0 )
        {
          ptr = this->_spLogger.ptr_;
          if ( ptr )
            ptr->LogTemplateRequestInfo(ptr, this->_spszImpressionGuid._pszStringData, pszStringData);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  return (unsigned int)v4;
}
