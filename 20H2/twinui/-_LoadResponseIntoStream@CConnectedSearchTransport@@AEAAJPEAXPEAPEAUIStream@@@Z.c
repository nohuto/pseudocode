/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801A22E4
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A1E94 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801A2E20 (SHCreateMemoryStream.c)
 */

__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *a2,
        struct IStream **a3)
{
  signed int Error; // esi
  void *v6; // rax
  IStream *v7; // rbx
  void *v8; // rdi
  int v9; // eax
  struct IStream *v10; // rax
  IStream *dwNumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  dwNumberOfBytesRead = 0LL;
  Error = SHCreateMemoryStream(0LL, 0LL, &dwNumberOfBytesRead);
  if ( Error < 0 )
  {
    v7 = dwNumberOfBytesRead;
  }
  else
  {
    v6 = operator new[](0x1000uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = dwNumberOfBytesRead;
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        LODWORD(dwNumberOfBytesRead) = 0;
        if ( InternetReadFile(a2, v8, 0x1000u, (LPDWORD)&dwNumberOfBytesRead) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            break;
        }
        v9 = (int)dwNumberOfBytesRead;
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          Error = IStream_Write(v7, v8, (ULONG)dwNumberOfBytesRead);
          v9 = (int)dwNumberOfBytesRead;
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
      *a3 = v10;
    }
  }
  if ( v7 )
    ((void (__fastcall *)(IStream *))v7->Release)(v7);
  return (unsigned int)Error;
}
