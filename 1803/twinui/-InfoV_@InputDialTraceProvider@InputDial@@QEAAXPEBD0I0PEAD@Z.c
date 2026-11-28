/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1800202E0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _alloca_probe @ 0x180065FB0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  va_list v7; // r14
  __int64 v8; // rbx
  __int64 v10; // r10
  const char *v11; // rcx
  __int64 v12; // rax
  const char *v13; // rdx
  REGHANDLE v15; // rcx
  void *v16; // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  void *v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  const char *v26; // [rsp+70h] [rbp-90h]
  int v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+7Ch] [rbp-84h]
  int *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  const char *v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+9Ch] [rbp-64h]
  wchar_t *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  WCHAR WideCharStr[512]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Buffer[2048]; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v39; // [rsp+14F8h] [rbp+13F8h] BYREF

  v39 = a4;
  v7 = ArgList;
  v8 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, v7);
  else
    Buffer[0] = 0;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_18055AAD8;
    qword_18055AAD8[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_18055AAF0 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055AAD8, qword_18055AAF0, v16);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_18055AAD8);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v11 = word_180453F83;
    LODWORD(v12) = 0;
    v13 = word_180453F83;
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
    while ( Buffer[++v8] != 0 )
      ;
    v36 = 0;
    v34 = Buffer;
    v35 = 2 * v8 + 2;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v20 = *(unsigned __int16 **)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18048DB6D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v15 = *(_QWORD *)(v10 + 32);
    EventDescriptor.Keyword = 0LL;
    v21 = *v20;
    v23 = &unk_18048DB78;
    v22 = 2;
    v24 = 45;
    v25 = 1;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v20);
  }
}
