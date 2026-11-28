/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180065C70 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180025FE8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_J@Z @ 0x180065A90 (--$AppendNumberString@_J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180065B7C (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B2158 (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B27B4 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800B2AF4 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800BA8C0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E762C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014CB20 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 *v4; // r15
  unsigned int v5; // esi
  __int64 v6; // r13
  unsigned int *v7; // rdi
  int v8; // ecx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v13; // rax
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
  _FILETIME v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int128 *v32; // rcx
  _FILETIME v33; // rcx
  __int64 v34; // r9
  int v35; // ecx
  __int64 v36; // rax
  ULONG UserDataCount; // [rsp+20h] [rbp-3A8h]
  unsigned int v39; // [rsp+40h] [rbp-388h] BYREF
  unsigned int v40; // [rsp+44h] [rbp-384h] BYREF
  int v41; // [rsp+48h] [rbp-380h] BYREF
  unsigned int v42; // [rsp+4Ch] [rbp-37Ch] BYREF
  Microsoft::Diagnostics::HttpRequest *v43; // [rsp+50h] [rbp-378h]
  std::_Mutex_base *v44; // [rsp+58h] [rbp-370h]
  unsigned int *v45; // [rsp+60h] [rbp-368h] BYREF
  __int64 v46; // [rsp+68h] [rbp-360h] BYREF
  __int64 v47; // [rsp+70h] [rbp-358h] BYREF
  __int64 v48; // [rsp+78h] [rbp-350h] BYREF
  unsigned int *v49; // [rsp+80h] [rbp-348h] BYREF
  __int64 *v50; // [rsp+90h] [rbp-338h]
  __int64 v51; // [rsp+A0h] [rbp-328h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-320h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-318h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-310h] BYREF
  _BYTE v55[16]; // [rsp+C8h] [rbp-300h] BYREF
  EVENT_DESCRIPTOR v56; // [rsp+D8h] [rbp-2F0h] BYREF
  __int128 v57; // [rsp+F0h] [rbp-2D8h]
  __int128 v58; // [rsp+100h] [rbp-2C8h]
  __m128i v59; // [rsp+110h] [rbp-2B8h]
  std::_Mutex_base *v60; // [rsp+120h] [rbp-2A8h]
  char v61; // [rsp+128h] [rbp-2A0h]
  __m128i v62; // [rsp+130h] [rbp-298h]
  unsigned int *v63; // [rsp+140h] [rbp-288h]
  char v64; // [rsp+148h] [rbp-280h]
  __int128 v65; // [rsp+150h] [rbp-278h]
  __int128 v66; // [rsp+160h] [rbp-268h]
  __m128i v67; // [rsp+170h] [rbp-258h] BYREF
  __int128 v68; // [rsp+180h] [rbp-248h]
  __int128 v69; // [rsp+190h] [rbp-238h]
  __int128 v70; // [rsp+1A0h] [rbp-228h] BYREF
  __int128 v71; // [rsp+1B0h] [rbp-218h] BYREF
  __m128i v72; // [rsp+1C0h] [rbp-208h] BYREF
  __int128 v73; // [rsp+1D0h] [rbp-1F8h] BYREF
  __m128i v74; // [rsp+1E0h] [rbp-1E8h]
  __int128 Src; // [rsp+1F0h] [rbp-1D8h] BYREF
  __m128i si128; // [rsp+200h] [rbp-1C8h]
  int v77; // [rsp+210h] [rbp-1B8h]
  __int64 v78; // [rsp+218h] [rbp-1B0h]
  char *v79[4]; // [rsp+220h] [rbp-1A8h] BYREF
  int v80; // [rsp+240h] [rbp-188h]
  __int64 v81; // [rsp+248h] [rbp-180h]
  char *v82[4]; // [rsp+250h] [rbp-178h] BYREF
  int v83; // [rsp+270h] [rbp-158h]
  __int64 v84; // [rsp+278h] [rbp-150h]
  void *UserData; // [rsp+280h] [rbp-148h] BYREF
  int v86; // [rsp+288h] [rbp-140h]
  int v87; // [rsp+28Ch] [rbp-13Ch]
  void *v88; // [rsp+290h] [rbp-138h]
  int v89; // [rsp+298h] [rbp-130h]
  int v90; // [rsp+29Ch] [rbp-12Ch]
  unsigned int **v91; // [rsp+2A0h] [rbp-128h]
  __int64 v92; // [rsp+2A8h] [rbp-120h]
  int *v93; // [rsp+2B0h] [rbp-118h]
  __int64 v94; // [rsp+2B8h] [rbp-110h]
  __int64 *v95; // [rsp+2C0h] [rbp-108h]
  __int64 v96; // [rsp+2C8h] [rbp-100h]
  unsigned int *v97; // [rsp+2D0h] [rbp-F8h]
  __int64 v98; // [rsp+2D8h] [rbp-F0h]
  __int64 *v99; // [rsp+2E0h] [rbp-E8h]
  __int64 v100; // [rsp+2E8h] [rbp-E0h]
  __int64 *v101; // [rsp+2F0h] [rbp-D8h]
  __int64 v102; // [rsp+2F8h] [rbp-D0h]
  void *v103; // [rsp+300h] [rbp-C8h] BYREF
  int v104; // [rsp+308h] [rbp-C0h]
  int v105; // [rsp+30Ch] [rbp-BCh]
  void *v106; // [rsp+310h] [rbp-B8h]
  int v107; // [rsp+318h] [rbp-B0h]
  int v108; // [rsp+31Ch] [rbp-ACh]
  unsigned int **v109; // [rsp+320h] [rbp-A8h]
  __int64 v110; // [rsp+328h] [rbp-A0h]
  unsigned int *v111; // [rsp+330h] [rbp-98h]
  __int64 v112; // [rsp+338h] [rbp-90h]
  __int64 *v113; // [rsp+340h] [rbp-88h]
  __int64 v114; // [rsp+348h] [rbp-80h]
  unsigned int *v115; // [rsp+350h] [rbp-78h]
  __int64 v116; // [rsp+358h] [rbp-70h]
  __int64 *v117; // [rsp+360h] [rbp-68h]
  __int64 v118; // [rsp+368h] [rbp-60h]
  __int64 *v119; // [rsp+370h] [rbp-58h]
  __int64 v120; // [rsp+378h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+0h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = (unsigned int *)this;
  v43 = this;
  v50 = a4;
  v44 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 128);
  v60 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 128);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HttpRequest *)((char *)this + 128));
  v61 = 1;
  v8 = v7[61] + 1;
  v7[61] = v8;
  v63 = v7;
  v64 = 1;
  if ( *(_DWORD *)&CallbackContext > 5u )
  {
    v46 = *v4;
    v47 = v4[1];
    v40 = v5;
    v48 = v6;
    v41 = v8;
    v49 = v7;
    v101 = &v46;
    v102 = 8LL;
    v99 = &v47;
    v100 = 8LL;
    v97 = &v40;
    v98 = 4LL;
    v95 = &v48;
    v96 = 8LL;
    v93 = &v41;
    v94 = 4LL;
    v91 = &v49;
    v92 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180378210;
    v86 = *(unsigned __int16 *)off_180378210;
    v87 = 2;
    v88 = &unk_180325A33;
    v89 = 149;
    v90 = 1;
    v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  std::wstring::wstring((char **)&Src, word_1802E8084);
  v77 = 0x200000;
  v78 = 0LL;
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&Src, L" - ACC[");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v7[61]);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"] RH[");
  *(_QWORD *)&v57 = L"%d";
  *((_QWORD *)&v57 + 1) = 2LL;
  v65 = v57;
  appended = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v11);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"] SC[");
  v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, v5);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"] PS[");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, v4[1]);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"] CBS[");
  *(_QWORD *)&v58 = L"%lld";
  *((_QWORD *)&v58 + 1) = 4LL;
  v66 = v58;
  v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::AppendNumberString<__int64>(v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"]");
  v73 = Src;
  v74 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::wstring(v82, word_1802E8084);
  v83 = 0x200000;
  v84 = 0LL;
  v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v82, (__int64)v7);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" CB_S");
  v23 = &v73;
  if ( v74.m128i_i64[1] >= 8uLL )
    v23 = (__int128 *)v73;
  v59.m128i_i64[0] = (__int64)v23;
  v59.m128i_i64[1] = v74.m128i_i64[0];
  v67 = v59;
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, &v67, v21, v22);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v24, (__int64)v82, (__int64)&unk_1803802A8);
  try
  {
    if ( v5 == 0x80000 )
    {
      v70 = *(_OWORD *)v4;
      Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)v7, (__int64 *)&v70);
      goto LABEL_40;
    }
    if ( v5 == 0x100000 )
    {
      v69 = *(_OWORD *)v4;
      if ( (_QWORD)v69 == 4LL )
      {
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete(
          (Microsoft::Diagnostics::HttpRequest *)v7,
          **((_DWORD **)&v69 + 1));
        goto LABEL_40;
      }
    }
    else
    {
      switch ( v5 )
      {
        case 0x10u:
          Microsoft::Diagnostics::HttpRequest::OnSendingRequest((Microsoft::Diagnostics::HttpRequest *)v7);
          goto LABEL_40;
        case 0x20000u:
          Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable((Microsoft::Diagnostics::HttpRequest *)v7);
          goto LABEL_40;
        case 0x800u:
          LOBYTE(v25) = 0;
          Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(v7, v25);
          goto LABEL_40;
        case 0x10000u:
          goto LABEL_35;
      }
      if ( v5 != 0x200000 )
      {
        if ( v5 == 0x400000 )
          Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete((Microsoft::Diagnostics::HttpRequest *)v7);
        goto LABEL_40;
      }
      v68 = *(_OWORD *)v4;
      if ( (_QWORD)v68 == 16LL )
      {
        v34 = *(unsigned int *)(*((_QWORD *)&v68 + 1) + 8LL);
        if ( (_DWORD)v34 == 12017 )
          goto LABEL_40;
        if ( (_DWORD)v34 )
        {
          if ( (int)v34 > 0 )
            v34 = (unsigned __int16)v34 | 0x80070000;
        }
        else
        {
          v34 = 2147500037LL;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x16C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          (const char *)v34,
          UserDataCount);
      }
    }
    _o_terminate(v26, v25, v27);
LABEL_35:
    v71 = *(_OWORD *)v4;
    v35 = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v71);
    if ( v35 == 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        (const char *)0x87C5103FLL,
        UserDataCount);
    v36 = *((_QWORD *)&xmmword_1803808E0 + 1);
    ++*(_DWORD *)(*((_QWORD *)&xmmword_1803808E0 + 1) + 32LL);
    *(_DWORD *)(v36 + 36) = v35;
  }
  catch ( ... )
  {
    __ExceptionPtrCreate(v55);
    __ExceptionPtrCurrentException(v55);
    Microsoft::Diagnostics::HttpRequest::OnError(v43, v55);
    v6 = a2;
    v44 = v60;
    v7 = (unsigned int *)v43;
    v5 = a3;
    v4 = v50;
  }
LABEL_40:
  if ( *(_DWORD *)&CallbackContext > 5u )
  {
    v51 = *v4;
    v52 = v4[1];
    v42 = v5;
    v53 = v6;
    v39 = v7[61];
    v45 = v7;
    v119 = &v51;
    v120 = 8LL;
    v117 = &v52;
    v118 = 8LL;
    v115 = &v42;
    v116 = 4LL;
    v113 = &v53;
    v114 = 8LL;
    v111 = &v39;
    v112 = 4LL;
    v109 = &v45;
    v110 = 8LL;
    *(_DWORD *)&v56.Id = 184549376;
    *(_DWORD *)&v56.Level = 5;
    v56.Keyword = 0LL;
    v103 = off_180378210;
    v104 = *(unsigned __int16 *)off_180378210;
    v105 = 2;
    v106 = &unk_180325994;
    v107 = 147;
    v108 = 1;
    EventWriteTransfer(RegHandle, &v56, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&v103);
  }
  std::wstring::wstring(v79, word_1802E8084);
  v80 = 0x200000;
  v81 = 0LL;
  v28 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v79, (__int64)v7);
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L" CB_E");
  v32 = &v73;
  if ( v74.m128i_i64[1] >= 8uLL )
    v32 = (__int128 *)v73;
  v62.m128i_i64[0] = (__int64)v32;
  v62.m128i_i64[1] = v74.m128i_i64[0];
  v72 = v62;
  Microsoft::Diagnostics::WideStringStream::AppendString(v29, &v72, v30, v31);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v33, (__int64)v79, (__int64)&unk_1803802A8);
  std::wstring::_Tidy_deallocate(v79);
  std::wstring::_Tidy_deallocate(v82);
  std::wstring::_Tidy_deallocate(&v73);
  std::wstring::_Tidy_deallocate(&Src);
  --v7[61];
  std::_Mutex_base::unlock(v44);
}
