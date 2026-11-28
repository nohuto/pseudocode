/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF818
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1801FF790 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___::_lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___ @ 0x1800282FC (wil--details--lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___--_lambda_call__lambda_b977.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180028670 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18003A7C4 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180041C44 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180046164 (-terminate@details@gsl@@YAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C5E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180058670 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18017D030 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FF104 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF150 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FF244 (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FF2C4 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1801FF390 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1801FF46C (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x1801FF504 (-ResultFromKnownError@@YAJK@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  unsigned int *v7; // rdi
  _WORD *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  _QWORD *v19; // r8
  const char *v20; // r9
  gsl::details *v21; // rcx
  _WORD *v22; // rax
  _WORD *v23; // rax
  _WORD *v24; // rax
  int v25; // ebx
  _WORD *v26; // rax
  unsigned int *v27; // rax
  int v28; // r9d
  _WORD *v29; // rax
  _QWORD *v30; // r8
  const char *v31; // r9
  int v32; // eax
  unsigned int v33; // eax
  const char *v34; // r9
  const char *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int v39[4]; // [rsp+20h] [rbp-168h] BYREF
  Microsoft::Diagnostics::HttpRequest *v40; // [rsp+30h] [rbp-158h]
  _QWORD v41[2]; // [rsp+38h] [rbp-150h] BYREF
  unsigned int *v42; // [rsp+48h] [rbp-140h] BYREF
  char v43; // [rsp+50h] [rbp-138h]
  _Mtx_t v44; // [rsp+58h] [rbp-130h] BYREF
  char v45; // [rsp+60h] [rbp-128h]
  __int64 v46; // [rsp+68h] [rbp-120h]
  _OWORD v47[2]; // [rsp+70h] [rbp-118h] BYREF
  __int128 v48; // [rsp+90h] [rbp-F8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-E8h]
  _QWORD v50[6]; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v51[6]; // [rsp+F0h] [rbp-98h] BYREF
  _QWORD v52[6]; // [rsp+120h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v46 = -2LL;
  v7 = (unsigned int *)this;
  v40 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v44,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  ++v7[65];
  v42 = v7;
  v43 = 1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v48);
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v48, (__int64)L" - ACC[");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, v7[65]);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"] RH[");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, a2 != 0);
  v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)L"] SC[");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, a3);
  v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"] PS[");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, a4[1]);
  v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"] CBS[");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, *a4);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"]");
  v47[0] = v48;
  v47[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v48) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v52);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, (__int64)v7);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L" CB_S");
  *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v41);
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, (__int64)v39, (__int64)v19, v20);
  *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v52, v41);
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v7, 0, (__int128 *)v39);
  try
  {
    switch ( a3 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v7);
        break;
      case 0x800u:
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)v7, 0);
        break;
      case 0x10000u:
        *(_OWORD *)v39 = *(_OWORD *)a4;
        if ( *(_DWORD *)gslp::bytes_to_value<unsigned long>(v39) == 1 )
        {
          v35 = (const char *)(unsigned int)wil::verify_hresult<long>(0x87C5103F);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            401LL,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v35);
          __debugbreak();
          Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::dtor_0(v37, v36, v38);
          return;
        }
        *(_OWORD *)v39 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                      v41,
                                      (__int64)L"WinHttpSecureFailureDetails");
        Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v7, v28, (__int128 *)v39);
        break;
      case 0x20000u:
        Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v7);
        break;
      case 0x80000u:
        *(_OWORD *)v39 = *(_OWORD *)a4;
        Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v7, (__int64 *)v39);
        break;
      case 0x100000u:
        *(_OWORD *)v39 = *(_OWORD *)a4;
        v27 = (unsigned int *)gslp::bytes_to_value<unsigned long>(v39);
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v7, *v27);
        break;
      case 0x200000u:
        *(_OWORD *)v39 = *(_OWORD *)a4;
        if ( *(_QWORD *)v39 == 16LL )
        {
          *(_OWORD *)v39 = **(_OWORD **)&v39[2];
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v50);
          v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v50, 1u);
          v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(__int64 *)v39);
          v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)L"] Err[");
          v25 = v39[2];
          v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v39[2]);
          Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L"]");
          *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v50, v41);
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v7, v25, (__int128 *)v39);
          if ( v25 == 12017 )
          {
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((__int64)v50);
            goto LABEL_31;
          }
          v33 = ResultFromKnownError(v25);
          v34 = (const char *)(unsigned int)wil::verify_hresult<long>(v33);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            385LL,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v34);
        }
        gsl::details::terminate(v21);
      case 0x400000u:
        Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v7);
        break;
    }
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v39);
    __ExceptionPtrCurrentException(v39);
    Microsoft::Diagnostics::HttpRequest::OnError((__int64)v40, v39);
    v7 = (unsigned int *)v40;
  }
LABEL_31:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v51);
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v51, (__int64)v7);
  Microsoft::Diagnostics::WideStringStream::operator<<(v29, (__int64)L" CB_E");
  *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v41);
  Microsoft::Diagnostics::WideStringStream::AppendString(v30, (__int64)v39, (__int64)v30, v31);
  *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view(v51, v41);
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback((__int64)v7, 0, (__int128 *)v39);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((__int64)v51);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((__int64)v52);
  std::wstring::_Tidy_deallocate((__int64)v47);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((__int64)&v48);
  wil::details::lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___::_lambda_call__lambda_b977741e06bc9ab2b2407d362564b401___(&v42);
  if ( v45 )
  {
    v32 = _Mtx_unlock(v44);
    if ( v32 )
      std::_Throw_C_error(v32);
  }
}
