/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180129AA8
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180129A30 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180059AB8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE4DC (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE82C (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800AF204 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E3738 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1801277DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18013FE54 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180152C68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180249EC4 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180249F7C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x18024A04C (-ResultFromKnownError@@YAJK@Z.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024A1B4 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int *v6; // rdi
  unsigned __int64 *v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int128 *v23; // rcx
  char **v24; // rax
  __int64 v25; // rdx
  gsl::details *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  _WORD *v29; // rax
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  unsigned int v32; // ebx
  __int64 v33; // r8
  unsigned __int64 *v34; // rax
  char **v35; // rax
  unsigned int *v36; // rax
  __int64 v37; // rdx
  unsigned __int64 *v38; // rax
  unsigned __int64 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int128 *v42; // rcx
  char **v43; // rax
  unsigned int v44; // eax
  const char *v45; // r9
  const char *v46; // r9
  unsigned int v47[4]; // [rsp+20h] [rbp-148h] BYREF
  Microsoft::Diagnostics::HttpRequest *v48; // [rsp+30h] [rbp-138h]
  unsigned int *v49; // [rsp+38h] [rbp-130h]
  char v50; // [rsp+40h] [rbp-128h]
  _BYTE v51[16]; // [rsp+48h] [rbp-120h] BYREF
  __int128 v52; // [rsp+58h] [rbp-110h] BYREF
  __m128i v53; // [rsp+68h] [rbp-100h]
  char *v54[6]; // [rsp+78h] [rbp-F0h] BYREF
  char *v55[6]; // [rsp+A8h] [rbp-C0h] BYREF
  char *v56[6]; // [rsp+D8h] [rbp-90h] BYREF
  __int128 Src; // [rsp+108h] [rbp-60h] BYREF
  __m128i si128; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v6 = (unsigned int *)this;
  v48 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v51,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  ++v6[65];
  v49 = v6;
  v50 = 1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" - ACC[");
  v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, v6[65], v8);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"] RH[");
  v11 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"] SC[");
  v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, a3, v13);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"] PS[");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_QWORD *)(a4 + 8));
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"] CBS[");
  v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"]");
  v52 = Src;
  v53 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v56);
  v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v56, (__int64)v6);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" CB_S");
  v23 = &v52;
  if ( v53.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v52;
  *(_QWORD *)v47 = v23;
  *(_QWORD *)&v47[2] = v53.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__m128i *)v47, v21, v22);
  v24 = v56;
  if ( v56[3] >= (char *)8 )
    v24 = (char **)v56[0];
  *(_QWORD *)v47 = v24;
  *(char **)&v47[2] = v56[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, 0LL, v47);
  try
  {
    switch ( a3 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v6);
        goto LABEL_39;
      case 0x800u:
        LOBYTE(v25) = 0;
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v6, v25);
        goto LABEL_39;
      case 0x10000u:
        *(_OWORD *)v47 = *(_OWORD *)a4;
        v37 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(v47);
        if ( (_DWORD)v37 != 1 )
        {
          *(_QWORD *)v47 = L"WinHttpSecureFailureDetails";
          *(_QWORD *)&v47[2] = 27LL;
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v37, v47);
          goto LABEL_39;
        }
        break;
      default:
        switch ( a3 )
        {
          case 0x20000u:
            Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((HINTERNET *)v6);
            goto LABEL_39;
          case 0x80000u:
            *(_OWORD *)v47 = *(_OWORD *)a4;
            Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v6, (__int64 *)v47, v27, v28);
            goto LABEL_39;
          case 0x100000u:
            *(_OWORD *)v47 = *(_OWORD *)a4;
            v36 = (unsigned int *)gslp::bytes_to_value<unsigned long>(v47);
            Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v6, *v36);
            goto LABEL_39;
        }
        if ( a3 != 0x200000 )
        {
          if ( a3 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v6);
          goto LABEL_39;
        }
        *(_OWORD *)v47 = *(_OWORD *)a4;
        if ( *(_QWORD *)v47 == 16LL )
        {
          *(_OWORD *)v47 = **(_OWORD **)&v47[2];
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v54);
          v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v54);
          v30 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, *(__int64 *)v47);
          v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L"] Err[");
          v32 = v47[2];
          v34 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, v47[2], v33);
          Microsoft::Diagnostics::WideStringStream::operator<<(v34, L"]");
          v35 = v54;
          if ( v54[3] >= (char *)8 )
            v35 = (char **)v54[0];
          *(_QWORD *)v47 = v35;
          *(char **)&v47[2] = v54[2];
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, v32, v47);
          if ( v32 == 12017 )
          {
            std::wstring::_Tidy_deallocate(v54);
            goto LABEL_39;
          }
          v44 = ResultFromKnownError(v32);
          v45 = (const char *)(unsigned int)wil::verify_hresult<long>(v44);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            385LL,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v45);
        }
        gsl::details::terminate(v26);
        break;
    }
    v46 = (const char *)(unsigned int)wil::verify_hresult<long>(2277838911LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      401LL,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v46);
    __debugbreak();
    JUMPOUT(0x18012A00CLL);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v47);
    __ExceptionPtrCurrentException(v47);
    Microsoft::Diagnostics::HttpRequest::OnError(v48, v47);
    v6 = (unsigned int *)v48;
  }
LABEL_39:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v55);
  v38 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v55, (__int64)v6);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, L" CB_E");
  v42 = &v52;
  if ( v53.m128i_i64[1] >= 8uLL )
    v42 = (__int128 *)v52;
  *(_QWORD *)v47 = v42;
  *(_QWORD *)&v47[2] = v53.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v39, (__m128i *)v47, v40, v41);
  v43 = v55;
  if ( v55[3] >= (char *)8 )
    v43 = (char **)v55[0];
  *(_QWORD *)v47 = v43;
  *(char **)&v47[2] = v55[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v6, 0LL, v47);
  std::wstring::_Tidy_deallocate(v55);
  std::wstring::_Tidy_deallocate(v56);
  std::wstring::_Tidy_deallocate((char **)&v52);
  std::wstring::_Tidy_deallocate((char **)&Src);
  --v6[65];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v51);
}
