/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A1E54
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18001A86C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800A130C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ??0DeflateStream@@QEAA@XZ @ 0x18001B158 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18001B250 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800594D4 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A05E8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800A0E38 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A1168 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A22A4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800A22C4 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800A23DC (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180142744 (--1DeflateStream@@QEAA@XZ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180142ED4 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x180176E70 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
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
  __int64 v22; // r8
  char **v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  char **v26; // rax
  char **v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  char **v30; // rax
  _QWORD *v31; // rax
  size_t v32; // r8
  _QWORD *v33; // rax
  __int64 v34; // rcx
  char **v35; // rax
  char **v36; // rax
  char **v37; // rax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  _BYTE v42[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v43; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-10h]
  _OWORD v45[2]; // [rsp+100h] [rbp+0h] BYREF
  char *Src[4]; // [rsp+120h] [rbp+20h] BYREF
  char *v47[4]; // [rsp+140h] [rbp+40h] BYREF
  char *v48[4]; // [rsp+160h] [rbp+60h] BYREF
  char *v49[6]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v41 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
LABEL_11:
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v10 = (__int64)SystemTimeAsFileTime[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v49);
    LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime[1] = 0LL;
    LOBYTE(v45[0]) = 1;
    *(_DWORD *)((char *)v45 + 2) = 2;
    WORD3(v45[0]) = 32;
    *((_QWORD *)&v45[0] + 1) = 20LL;
    v13 = a1 + 136;
    v14 = *((_QWORD *)a1 + 19);
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v43.m128i_i64[0] = (__int64)v13;
    v43.m128i_i64[1] = v14;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v49, &v43, v11, v12);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\AsimovBuffer_");
    v43 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v43);
    v43 = (__m128i)v45[0];
    v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, &v43);
    v19 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, v10);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_");
    v21 = dword_180384F70++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, v21, v22);
    v23 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v49, (__int64)&v43);
    v26 = std::wstring::append(v23, L".defl", v24, v25);
    std::wstring::wstring((__int64)v48, (__int64)v26);
    std::wstring::_Tidy_deallocate((char **)&v43);
    v27 = (char **)Microsoft::Diagnostics::WideStringStream::str((__int64)v49, (__int64)v45);
    v30 = std::wstring::append(v27, L".header", v28, v29);
    std::wstring::wstring((__int64)v47, (__int64)v30);
    std::wstring::_Tidy_deallocate((char **)v45);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, Src);
    std::string::append(Src, "\r\n", 2uLL);
    v31 = (_QWORD *)std::to_string(&v43, *a1);
    v32 = v31[2];
    if ( v31[3] >= 0x10uLL )
      v31 = (_QWORD *)*v31;
    std::string::append(Src, v31, v32);
    std::string::_Tidy_deallocate((char **)&v43);
    v33 = a1 + 96;
    v34 = *((_QWORD *)a1 + 14);
    if ( *((_QWORD *)a1 + 15) >= 0x10uLL )
      v33 = (_QWORD *)*v33;
    v43.m128i_i64[0] = (__int64)v33;
    v43.m128i_i64[1] = v34;
    v35 = v48;
    if ( v48[3] >= (char *)8 )
      v35 = (char **)v48[0];
    *(_QWORD *)&v45[0] = v35;
    *((char **)&v45[0] + 1) = v48[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v45, &v43);
    v36 = Src;
    if ( Src[3] >= (char *)0x10 )
      v36 = (char **)Src[0];
    v43.m128i_i64[0] = (__int64)v36;
    v43.m128i_i64[1] = (__int64)Src[2];
    v37 = v47;
    if ( v47[3] >= (char *)8 )
      v37 = (char **)v47[0];
    *(_QWORD *)&v45[0] = v37;
    *((char **)&v45[0] + 1) = v47[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v45, &v43);
    std::string::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v47);
    std::wstring::_Tidy_deallocate(v48);
    std::wstring::_Tidy_deallocate(v49);
    goto LABEL_9;
  }
  v39 = 0LL;
  v40 = 0LL;
  v4 = *((_QWORD *)a1 + 16);
  if ( v4 )
  {
    v5 = (_QWORD *)DeflateStream::Finish(v4, &v43);
    std::vector<enum gsl::byte>::operator=(&v39, v5);
    if ( v43.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v43.m128i_i64[0], (const struct std::nothrow_t *)(v44 - v43.m128i_i64[0]));
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v42);
    v43 = *(__m128i *)gslp::container_to_bytes<std::string>((__int64 *)v45, (__int64)(a1 + 96), v6);
    DeflateStream::AddData((DeflateStream *)v42);
    v7 = (_QWORD *)DeflateStream::Finish(v42, &v43);
    std::vector<enum gsl::byte>::operator=(&v39, v7);
    if ( v43.m128i_i64[0] )
      std::_Deallocate<16,0>((char *)v43.m128i_i64[0], (const struct std::nothrow_t *)(v44 - v43.m128i_i64[0]));
    DeflateStream::~DeflateStream((DeflateStream *)v42);
  }
  if ( *((_QWORD *)a1 + 19) )
    goto LABEL_11;
LABEL_9:
  *(_BYTE *)a2 = a1[40];
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader((__int64)a1, (_QWORD *)(a2 + 8));
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  *(_OWORD *)(a2 + 72) = v39;
  *(_QWORD *)(a2 + 88) = v40;
  v39 = 0LL;
  v40 = 0LL;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 6);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 8);
  *(_BYTE *)(a2 + 104) = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    (__int64 *)(a2 + 112),
    (_QWORD *)a1 + 10,
    v8);
  return a2;
}
