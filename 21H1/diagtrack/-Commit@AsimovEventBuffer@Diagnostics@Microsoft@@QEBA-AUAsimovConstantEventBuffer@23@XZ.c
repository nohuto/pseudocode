/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800E8C94
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008956C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800E814C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180025A04 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002CB44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180089E58 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180089F50 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E70B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800E7AA8 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E7FA4 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E90E4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800E9104 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800E921C (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801506E4 (--1DeflateStream@@QEAA@XZ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150D90 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801860A8 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  char v8; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // rax
  _WORD *v18; // rax
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  unsigned int v21; // edx
  char **v22; // rax
  char **v23; // rax
  char **v24; // rax
  char **v25; // rax
  _QWORD *v26; // rax
  size_t v27; // r8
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
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
LABEL_11:
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v10 = (__int64)SystemTimeAsFileTime[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v44);
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    v40.m128i_i8[0] = 1;
    *(__int32 *)((char *)v40.m128i_i32 + 2) = 2;
    v40.m128i_i16[3] = 32;
    v40.m128i_i64[1] = 20LL;
    v13 = a1 + 136;
    v14 = *((_QWORD *)a1 + 19);
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v38.m128i_i64[0] = (__int64)v13;
    v38.m128i_i64[1] = v14;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v44, &v38, v11, v12);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_");
    v38 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v38);
    v38 = v40;
    v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, &v38);
    v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, v10);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_");
    v21 = dword_18037FDC8++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, v21);
    v22 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v44, (__int64)&v38);
    v23 = std::wstring::append(v22, L".defl");
    std::wstring::wstring((__int64)v43, (__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&v38);
    v24 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v44, (__int64)&v40);
    v25 = std::wstring::append(v24, L".header");
    std::wstring::wstring((__int64)v42, (__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)&v40);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, Src);
    std::string::append(Src, "\r\n", 2uLL);
    v26 = (_QWORD *)std::to_string(&v38, *a1);
    v27 = v26[2];
    if ( v26[3] >= 0x10uLL )
      v26 = (_QWORD *)*v26;
    std::string::append(Src, v26, v27);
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
    v5 = (_QWORD *)DeflateStream::Finish(v4, &v38);
    std::vector<enum gsl::byte>::operator=(&v34, v5);
    if ( v38.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v38.m128i_i64[0], (const struct std::nothrow_t *)(v39 - v38.m128i_i64[0]));
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v37);
    v38 = *(__m128i *)gslp::container_to_bytes<std::string>(v40.m128i_i64, (__int64)(a1 + 96), v6);
    DeflateStream::AddData((DeflateStream *)v37);
    v7 = (_QWORD *)DeflateStream::Finish(v37, &v38);
    std::vector<enum gsl::byte>::operator=(&v34, v7);
    if ( v38.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v38.m128i_i64[0], (const struct std::nothrow_t *)(v39 - v38.m128i_i64[0]));
    DeflateStream::~DeflateStream((DeflateStream *)v37);
  }
  if ( *((_QWORD *)a1 + 19) )
    goto LABEL_11;
LABEL_9:
  *(_BYTE *)a2 = a1[40];
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, (_QWORD *)(a2 + 8));
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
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
    v8);
  return a2;
}
