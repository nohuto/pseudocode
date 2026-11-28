/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x1801BED68
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BF15C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 v6; // rdx
  int Error; // ebx
  void *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  LPDWORD lpdwIndex; // [rsp+20h] [rbp-10h]
  LPDWORD lpdwIndexa; // [rsp+20h] [rbp-10h]
  LPVOID lpBuffer; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *dwBufferLength; // [rsp+70h] [rbp+40h] BYREF

  dwBufferLength = a3;
  lpBuffer = this;
  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&lpBuffer);
  Error = _AllocStringWorker<CTCoAllocPolicy>(&lpBuffer, v6, L"X-PreferDomain", 0xEuLL, (__int64)lpdwIndex, &lpBuffer);
  if ( Error >= 0 )
  {
    v8 = lpBuffer;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)lpBuffer + v9) );
    LODWORD(dwBufferLength) = 2 * v9 + 2;
    if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      goto LABEL_5;
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      lpBuffer = 0LL;
      CoTaskMemFree(v8);
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v11,
                v10,
                L"X-PreferDomain",
                (unsigned __int64)(unsigned int)dwBufferLength >> 1,
                (__int64)lpdwIndexa,
                &lpBuffer);
      if ( Error < 0 )
        goto LABEL_12;
      v8 = lpBuffer;
      if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
LABEL_5:
        Error = 0;
LABEL_11:
        lpBuffer = 0LL;
        *a4 = (unsigned __int16 *)v8;
        goto LABEL_12;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&lpBuffer);
  return (unsigned int)Error;
}
