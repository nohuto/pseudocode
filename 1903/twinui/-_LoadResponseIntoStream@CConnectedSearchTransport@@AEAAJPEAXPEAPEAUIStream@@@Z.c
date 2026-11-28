/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801C0B4C
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801C16A8 (SHCreateMemoryStream.c)
 */

__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *hRequest,
        IStream **ppStream)
{
  HRESULT Error; // esi
  void *v6; // rax
  IStream *v7; // rbx
  void *v8; // rdi
  int v9; // eax
  IStream *v10; // rax
  IStream *dwRead; // [rsp+40h] [rbp+8h] BYREF

  *ppStream = 0LL;
  dwRead = 0LL;
  Error = SHCreateMemoryStream(0LL, 0, &dwRead);
  if ( Error < 0 )
  {
    v7 = dwRead;
  }
  else
  {
    v6 = operator new[](0x1000uLL, &std::nothrow);
    v7 = dwRead;
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        LODWORD(dwRead) = 0;
        if ( InternetReadFile(hRequest, v8, 0x1000u, (LPDWORD)&dwRead) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            break;
        }
        v9 = (int)dwRead;
        if ( (_DWORD)dwRead )
        {
          Error = IStream_Write(v7, v8, (ULONG)dwRead);
          v9 = (int)dwRead;
        }
        if ( Error < 0 )
          break;
        if ( !v9 )
        {
          Error = IStream_Reset(v7);
          break;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v8);
    if ( Error >= 0 )
    {
      v10 = v7;
      v7 = 0LL;
      *ppStream = v10;
    }
  }
  if ( v7 )
    v7->Release(v7);
  return (unsigned int)Error;
}
