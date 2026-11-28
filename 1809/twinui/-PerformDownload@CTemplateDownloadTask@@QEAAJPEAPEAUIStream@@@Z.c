/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18019D378
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18019AA54 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz @ 0x18015E1B8 (McTemplateU0zz.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     McTemplateU0zzq @ 0x180196514 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, struct IStream **a2)
{
  signed int v4; // ebx
  const unsigned __int16 **v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  int v8; // eax
  const wchar_t *v9; // rsi
  signed int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 *v14[4]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (const unsigned __int16 **)*((_QWORD *)this + 2);
    memset(v14, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           *v5,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v7 = 1LL;
      do
      {
        if ( v7 >= *((_QWORD *)this + 3) )
          break;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               v14,
               (size_t *)L",%s",
               *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v7++));
        v4 = v8;
      }
      while ( v8 >= 0 );
      if ( v4 >= 0 )
      {
        v9 = v14[0];
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zz(v6, &ConnectedSearch_TemplateDownloadStart, v14[0], *((const wchar_t **)this + 10));
        v10 = CConnectedSearchTransport::_HttpRequest(
                *((_QWORD *)this + 13),
                *((unsigned int *)this + 30),
                L"GET",
                v9,
                0LL,
                0,
                *((_QWORD *)this + 10),
                a2);
        v4 = v10;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq(v11, &ConnectedSearch_TemplateDownloadFinish, v9, *((const wchar_t **)this + 10), v10);
        if ( v4 >= 0 )
        {
          v12 = *((_QWORD *)this + 14);
          if ( v12 )
            (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *))(*(_QWORD *)v12 + 384LL))(
              v12,
              *((_QWORD *)this + 10),
              v9);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  return (unsigned int)v4;
}
