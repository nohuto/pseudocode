/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x180202B90
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        void *hRequest,
        const wchar_t *ppszHeaderValue,
        wchar_t **a4)
{
  unsigned int v6; // edx
  int Error; // ebx
  wchar_t *obj; // rdi
  __int64 v9; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  LPDWORD lpdwIndex; // [rsp+20h] [rbp-10h]
  LPDWORD lpdwIndexa; // [rsp+20h] [rbp-10h]
  CCoTaskMemPtr<unsigned short> spszHeader; // [rsp+60h] [rbp+30h] BYREF
  const wchar_t *dwBufferSizeBytes; // [rsp+70h] [rbp+40h] BYREF

  dwBufferSizeBytes = ppszHeaderValue;
  spszHeader._obj = (wchar_t *)this;
  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszHeader);
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            &spszHeader,
            v6,
            L"X-PreferDomain",
            0xEuLL,
            (unsigned __int64)lpdwIndex,
            &spszHeader._obj);
  if ( Error >= 0 )
  {
    obj = spszHeader._obj;
    v9 = -1LL;
    do
      ++v9;
    while ( spszHeader._obj[v9] );
    LODWORD(dwBufferSizeBytes) = 2 * v9 + 2;
    if ( HttpQueryInfoW(hRequest, 0xFFFFu, spszHeader._obj, (LPDWORD)&dwBufferSizeBytes, 0LL) )
      goto LABEL_5;
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      spszHeader._obj = 0LL;
      CoTaskMemFree(obj);
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v11,
                v10,
                L"X-PreferDomain",
                (unsigned __int64)(unsigned int)dwBufferSizeBytes >> 1,
                (unsigned __int64)lpdwIndexa,
                &spszHeader._obj);
      if ( Error < 0 )
        goto LABEL_12;
      obj = spszHeader._obj;
      if ( HttpQueryInfoW(hRequest, 0xFFFFu, spszHeader._obj, (LPDWORD)&dwBufferSizeBytes, 0LL) )
      {
LABEL_5:
        Error = 0;
LABEL_11:
        spszHeader._obj = 0LL;
        *a4 = obj;
        goto LABEL_12;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszHeader);
  return (unsigned int)Error;
}
