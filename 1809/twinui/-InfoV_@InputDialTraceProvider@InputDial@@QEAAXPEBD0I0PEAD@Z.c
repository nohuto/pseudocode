/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1800441B0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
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
  const char *v11; // rcx
  __int64 v12; // rax
  const char *v13; // rdx
  REGHANDLE v15; // rcx
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+5Ch] [rbp-A4h]
  void *v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+6Ch] [rbp-94h]
  const char *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  int *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  const char *v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  wchar_t *v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  WCHAR WideCharStr[512]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Buffer[2048]; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v38; // [rsp+14F8h] [rbp+13F8h] BYREF

  v38 = a4;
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
    Context = qword_1805AD060;
    qword_1805AD060[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_1805AD078 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805AD060, qword_1805AD078);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_1805AD060);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v11 = word_1804A8493;
    LODWORD(v12) = 0;
    v13 = word_1804A8493;
    if ( a2 )
    {
      v13 = a2;
      v12 = -1LL;
      do
        ++v12;
      while ( a2[v12] );
    }
    v25 = v13;
    v26 = v12 + 1;
    v28 = &v38;
    LODWORD(v12) = 0;
    v27 = 0;
    v29 = 4LL;
    if ( a3 )
    {
      v11 = a3;
      v12 = -1LL;
      do
        ++v12;
      while ( a3[v12] );
    }
    v30 = v11;
    v31 = v12 + 1;
    v32 = 0;
    while ( Buffer[++v9] != 0 )
      ;
    v35 = 0;
    v33 = Buffer;
    v34 = 2 * v9 + 2;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v19 = *(unsigned __int16 **)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804E4C67 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v15 = *(_QWORD *)(v10 + 32);
    EventDescriptor.Keyword = 0LL;
    v20 = *v19;
    v22 = &unk_1804E4C72;
    v21 = 2;
    v23 = 45;
    v24 = 1;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v19);
  }
}
