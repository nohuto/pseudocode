/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18003ACD0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  va_list v6; // r14
  __int64 v9; // rbx
  __int64 v10; // r10
  const char *v11; // rdx
  __int64 v12; // rax
  const char *v13; // rcx
  REGHANDLE v15; // rcx
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+6Ch] [rbp-94h]
  void *v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  const char *v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+8Ch] [rbp-74h]
  int *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  const char *v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-54h]
  wchar_t *v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  WCHAR WideCharStr[512]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Buffer[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF
  int v39; // [rsp+1508h] [rbp+1408h] BYREF

  v39 = a4;
  v6 = ArgList;
  v9 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, v6);
  else
    Buffer[0] = 0;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_1805D5198;
    qword_1805D5198[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_1805D51B0 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D5198, qword_1805D51B0);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_1805D5198);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v11 = &byte_1804C1C67;
    LODWORD(v12) = 0;
    v13 = &byte_1804C1C67;
    if ( a2 )
    {
      v13 = a2;
      v12 = -1LL;
      do
        ++v12;
      while ( a2[v12] );
    }
    v26 = v13;
    v27 = v12 + 1;
    v29 = &v39;
    LODWORD(v12) = 0;
    v28 = 0;
    v30 = 4LL;
    if ( a3 )
    {
      v11 = a3;
      v12 = -1LL;
      do
        ++v12;
      while ( a3[v12] );
    }
    v31 = v11;
    v32 = v12 + 1;
    v33 = 0;
    while ( Buffer[++v9] != 0 )
      ;
    v36 = 0;
    v34 = Buffer;
    v35 = 2 * v9 + 2;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v20 = *(unsigned __int16 **)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v21 = *v20;
    v23 = &unk_180503361;
    v22 = 2;
    v15 = *(_QWORD *)(v10 + 32);
    v24 = 45;
    v25 = 1;
    v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v20);
  }
}
