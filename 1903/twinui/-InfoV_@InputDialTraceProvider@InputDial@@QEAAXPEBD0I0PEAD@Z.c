/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x180068750
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *file,
        const char *function,
        unsigned int lineNumber,
        const char *format,
        va_list argList)
{
  va_list v6; // r14
  __int64 v9; // rbx
  __int64 v10; // r10
  const char *v11; // rdx
  __int64 v12; // rax
  const char *v13; // rcx
  REGHANDLE v15; // rcx
  int fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  const char *v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  unsigned int *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  const char *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  wchar_t *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  WCHAR WideCharStr[512]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned int v37; // [rsp+1508h] [rbp+1408h] BYREF

  v37 = lineNumber;
  v6 = argList;
  v9 = -1LL;
  if ( format && MultiByteToWideChar(0, 0, format, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, WideCharStr, v6);
  else
    Buffer[0] = 0;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &stru_1805D71A0;
    stru_1805D71A0.__vftable = (wil::TraceLoggingProvider_vtbl *)InputDial::InputDialTraceProvider::`vftable';
    qword_1805D71B8 = (_TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_1805D71A0, qword_1805D71B8);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &stru_1805D71A0);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v11 = &byte_1804C6CA7;
    LODWORD(v12) = 0;
    v13 = &byte_1804C6CA7;
    if ( file )
    {
      v13 = file;
      v12 = -1LL;
      do
        ++v12;
      while ( file[v12] );
    }
    v24 = v13;
    v25 = v12 + 1;
    v27 = &v37;
    LODWORD(v12) = 0;
    v26 = 0;
    v28 = 4LL;
    if ( function )
    {
      v11 = function;
      v12 = -1LL;
      do
        ++v12;
      while ( function[v12] );
    }
    v29 = v11;
    v30 = v12 + 1;
    v31 = 0;
    while ( Buffer[++v9] != 0 )
      ;
    v34 = 0;
    v32 = Buffer;
    v33 = 2 * v9 + 2;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_400._TlgLevel;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    p_TlgEvtMetaSize = &TlgEvent_400._TlgEvtMetaSize;
    UserData.Reserved = 2;
    v15 = *(_QWORD *)(v10 + 32);
    v22 = 45;
    v23 = 1;
    v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
}
