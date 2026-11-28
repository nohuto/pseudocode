/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18006C68C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180078C1C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180016794 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18006A1B0 (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18006B948 (--1DeflateStream@@QEAA@XZ.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18006B9B0 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006C2C4 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006C4E4 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18006D624 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180079508 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180079600 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DC714 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18014A3A4 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x18017EE80 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  char v7; // r8
  __int64 v9; // rsi
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // rax
  _WORD *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned int v20; // edx
  __int64 v21; // r8
  char **v22; // rax
  char **v23; // rax
  char **v24; // rax
  char **v25; // rax
  _QWORD *v26; // rax
  unsigned __int64 v27; // r8
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  char **v31; // rax
  _QWORD *v32; // rax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  _BYTE v37[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v38; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-10h]
  __m128i v40; // [rsp+100h] [rbp+0h] BYREF
  char *Src[4]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v42[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v43[4]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v44[6]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v36 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      SystemTimeAsFileTime[0].dwLowDateTime);
LABEL_11:
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v9 = (__int64)SystemTimeAsFileTime[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v44);
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    v40.m128i_i8[0] = 1;
    *(__int32 *)((char *)v40.m128i_i32 + 2) = 2;
    v40.m128i_i16[3] = 32;
    v40.m128i_i64[1] = 20LL;
    v12 = a1 + 136;
    v13 = *((_QWORD *)a1 + 19);
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
      v12 = (_QWORD *)*v12;
    v38.m128i_i64[0] = (__int64)v12;
    v38.m128i_i64[1] = v13;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v44, &v38, v10, v11);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_");
    v38 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, &v38);
    v38 = v40;
    v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v38);
    v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, v9);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"_");
    v20 = dword_180381F70++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v19, v20, v21);
    v22 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v44, (__int64)&v38);
    v23 = std::wstring::append(v22, L".defl");
    std::wstring::wstring((__int64)v43, (__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&v38);
    v24 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v44, (__int64)&v40);
    v25 = std::wstring::append(v24, L".header");
    std::wstring::wstring((__int64)v42, (__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)&v40);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, Src);
    std::string::append((const void **)Src, "\r\n", 2uLL);
    v26 = (_QWORD *)std::to_string(&v38, *a1);
    v27 = v26[2];
    if ( v26[3] >= 0x10uLL )
      v26 = (_QWORD *)*v26;
    std::string::append((const void **)Src, v26, v27);
    std::string::_Tidy_deallocate((char **)&v38);
    v28 = a1 + 96;
    v29 = *((_QWORD *)a1 + 14);
    if ( *((_QWORD *)a1 + 15) >= 0x10uLL )
      v28 = (_QWORD *)*v28;
    v38.m128i_i64[0] = (__int64)v28;
    v38.m128i_i64[1] = v29;
    v30 = v43;
    if ( v43[3] >= 8uLL )
      v30 = (_QWORD *)v43[0];
    v40.m128i_i64[0] = (__int64)v30;
    v40.m128i_i64[1] = v43[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v40, &v38);
    v31 = Src;
    if ( Src[3] >= (char *)0x10 )
      v31 = (char **)Src[0];
    v38.m128i_i64[0] = (__int64)v31;
    v38.m128i_i64[1] = (__int64)Src[2];
    v32 = v42;
    if ( v42[3] >= 8uLL )
      v32 = (_QWORD *)v42[0];
    v40.m128i_i64[0] = (__int64)v32;
    v40.m128i_i64[1] = v42[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v40, &v38);
    std::string::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((__int64)v42);
    std::wstring::_Tidy_deallocate((__int64)v43);
    std::wstring::_Tidy_deallocate((__int64)v44);
    goto LABEL_9;
  }
  v34 = 0LL;
  v35 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v5 = DeflateStream::Finish(v4, &v38);
    std::vector<enum gsl::byte>::operator=(&v34, v5);
    if ( v38.m128i_i64[0] )
      std::_Deallocate<16,0>(v38.m128i_i64[0], v39 - v38.m128i_i64[0]);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v37);
    v38 = *(__m128i *)gslp::container_to_bytes<std::string>(&v40, a1 + 96);
    DeflateStream::AddData(v37, &v38);
    v6 = DeflateStream::Finish((__int64)v37, &v38);
    std::vector<enum gsl::byte>::operator=(&v34, v6);
    if ( v38.m128i_i64[0] )
      std::_Deallocate<16,0>(v38.m128i_i64[0], v39 - v38.m128i_i64[0]);
    DeflateStream::~DeflateStream((DeflateStream *)v37);
  }
  if ( *((_QWORD *)a1 + 19) )
    goto LABEL_11;
LABEL_9:
  *(_BYTE *)a2 = a1[40];
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, (_QWORD *)(a2 + 8));
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader((__int64)a1, a2 + 40);
  *(_OWORD *)(a2 + 72) = v34;
  *(_QWORD *)(a2 + 88) = v35;
  v34 = 0LL;
  v35 = 0LL;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    (__int64 *)(a2 + 112),
    (_QWORD *)a1 + 10,
    v7);
  return a2;
}
