/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801308C8
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180130850 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180015F08 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180016D78 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004A5A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18012E43C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180146320 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180146FFC (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180149F7C (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015B324 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18015B3F8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802489E8 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180248AA0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?ResultFromKnownError@@YAJK@Z @ 0x180248B70 (-ResultFromKnownError@@YAJK@Z.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180248CD8 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int *v7; // rdi
  unsigned __int64 *v8; // rax
  __int64 v9; // r8
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int128 *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  gsl::details *v27; // rcx
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  unsigned int v31; // ebx
  __int64 v32; // r8
  unsigned __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  unsigned int *v35; // rax
  __int64 v36; // rdx
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  __int64 v39; // r8
  const char *v40; // r9
  __int128 *v41; // rcx
  _QWORD *v42; // rax
  unsigned int v43; // eax
  const char *v44; // r9
  const char *v45; // r9
  unsigned int v46[4]; // [rsp+20h] [rbp-148h] BYREF
  Microsoft::Diagnostics::HttpRequest *v47; // [rsp+30h] [rbp-138h]
  unsigned int *v48; // [rsp+38h] [rbp-130h]
  char v49; // [rsp+40h] [rbp-128h]
  _BYTE v50[16]; // [rsp+48h] [rbp-120h] BYREF
  __int128 v51; // [rsp+58h] [rbp-110h] BYREF
  __m128i v52; // [rsp+68h] [rbp-100h]
  unsigned __int64 v53[6]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD v54[6]; // [rsp+A8h] [rbp-C0h] BYREF
  _QWORD v55[6]; // [rsp+D8h] [rbp-90h] BYREF
  __int128 Src; // [rsp+108h] [rbp-60h] BYREF
  __m128i si128; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v7 = (unsigned int *)this;
  v47 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v50,
    (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  ++v7[65];
  v48 = v7;
  v49 = 1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" - ACC[");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, v7[65], v9);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"] RH[");
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, a2 != 0);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"] SC[");
  v15 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, a3, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"] PS[");
  v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_QWORD *)(a4 + 8));
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"] CBS[");
  v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"]");
  v51 = Src;
  v52 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v55);
  v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v55, (__int64)v7);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L" CB_S");
  v24 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v24 = (__int128 *)v51;
  *(_QWORD *)v46 = v24;
  *(_QWORD *)&v46[2] = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v21, (__m128i *)v46, v22, v23);
  v25 = v55;
  if ( v55[3] >= 8uLL )
    v25 = (_QWORD *)v55[0];
  *(_QWORD *)v46 = v25;
  *(_QWORD *)&v46[2] = v55[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, 0LL, v46);
  try
  {
    switch ( a3 )
    {
      case 0x10u:
        Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v7);
        goto LABEL_39;
      case 0x800u:
        LOBYTE(v26) = 0;
        Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v7, v26);
        goto LABEL_39;
      case 0x10000u:
        *(_OWORD *)v46 = *(_OWORD *)a4;
        v36 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(v46);
        if ( (_DWORD)v36 != 1 )
        {
          *(_QWORD *)v46 = L"WinHttpSecureFailureDetails";
          *(_QWORD *)&v46[2] = 27LL;
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, v36, v46);
          goto LABEL_39;
        }
        break;
      default:
        switch ( a3 )
        {
          case 0x20000u:
            Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((Microsoft::Diagnostics::HttpRequest *)v7);
            goto LABEL_39;
          case 0x80000u:
            *(_OWORD *)v46 = *(_OWORD *)a4;
            Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v7, (__int64 *)v46);
            goto LABEL_39;
          case 0x100000u:
            *(_OWORD *)v46 = *(_OWORD *)a4;
            v35 = (unsigned int *)gslp::bytes_to_value<unsigned long>(v46);
            Microsoft::Diagnostics::HttpRequest::OnWriteComplete((Microsoft::Diagnostics::HttpRequest *)v7, *v35);
            goto LABEL_39;
        }
        if ( a3 != 0x200000 )
        {
          if ( a3 == 0x400000 )
            Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v7);
          goto LABEL_39;
        }
        *(_OWORD *)v46 = *(_OWORD *)a4;
        if ( *(_QWORD *)v46 == 16LL )
        {
          *(_OWORD *)v46 = **(_OWORD **)&v46[2];
          Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v53);
          v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v53, 1u);
          v29 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(__int64 *)v46);
          v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"] Err[");
          v31 = v46[2];
          v33 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, v46[2], v32);
          Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"]");
          v34 = v53;
          if ( v53[3] >= 8 )
            v34 = (unsigned __int64 *)v53[0];
          *(_QWORD *)v46 = v34;
          *(_QWORD *)&v46[2] = v53[2];
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, v31, v46);
          if ( v31 == 12017 )
          {
            std::wstring::_Tidy_deallocate((__int64)v53);
            goto LABEL_39;
          }
          v43 = ResultFromKnownError(v31);
          v44 = (const char *)(unsigned int)wil::verify_hresult<long>(v43);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            385LL,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            v44);
        }
        gsl::details::terminate(v27);
        break;
    }
    v45 = (const char *)(unsigned int)wil::verify_hresult<long>(2277838911LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      401LL,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v45);
    __debugbreak();
    JUMPOUT(0x180130E2CLL);
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v46);
    __ExceptionPtrCurrentException(v46);
    Microsoft::Diagnostics::HttpRequest::OnError(v47, v46);
    v7 = (unsigned int *)v47;
  }
LABEL_39:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v54);
  v37 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v54, (__int64)v7);
  v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, L" CB_E");
  v41 = &v51;
  if ( v52.m128i_i64[1] >= 8uLL )
    v41 = (__int128 *)v51;
  *(_QWORD *)v46 = v41;
  *(_QWORD *)&v46[2] = v52.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v38, (__m128i *)v46, v39, v40);
  v42 = v54;
  if ( v54[3] >= 8uLL )
    v42 = (_QWORD *)v54[0];
  *(_QWORD *)v46 = v42;
  *(_QWORD *)&v46[2] = v54[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(v7, 0LL, v46);
  std::wstring::_Tidy_deallocate((__int64)v54);
  std::wstring::_Tidy_deallocate((__int64)v55);
  std::wstring::_Tidy_deallocate((__int64)&v51);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  --v7[65];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v50);
}
