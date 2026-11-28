/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180070570
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18005A6C0 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18005BE50 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18004AFA8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18004B86C (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800504C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800552E0 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059514 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18006F370 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006FE90 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18007008C (--0DeflateStream@@QEAA@XZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800701C0 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180070B34 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180070BA0 (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180070D48 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800710A4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  wil::details::in1diag3 *v5; // r10
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *appended; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _BYTE *v21; // rax
  __m128i *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rax
  void **v26; // rax
  _QWORD *v27; // rax
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-B0h]
  __m128i v34; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-90h]
  unsigned __int64 v36; // [rsp+80h] [rbp-88h]
  __m128i Src; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v38[11]; // [rsp+9Dh] [rbp-6Bh] BYREF
  void *v39[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v40[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v41[4]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int8 v42[8]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v43[32]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v44[32]; // [rsp+130h] [rbp+28h] BYREF
  __int128 v45; // [rsp+150h] [rbp+48h] BYREF
  __int64 v46; // [rsp+160h] [rbp+58h] BYREF
  int v47; // [rsp+168h] [rbp+60h]
  int v48; // [rsp+16Ch] [rbp+64h]
  char v49; // [rsp+170h] [rbp+68h]
  _QWORD v50[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v51[6]; // [rsp+188h] [rbp+80h] BYREF

  v32 = -2LL;
  v33 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      v5,
      116LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
    __debugbreak();
  }
  v30 = 0LL;
  v31 = 0LL;
  v6 = *(_QWORD *)(v4 + 120);
  if ( v6 )
  {
    v8 = (_QWORD *)DeflateStream::Finish(v6, &Src);
    std::vector<enum gsl::byte>::operator=(&v30, v8);
    std::vector<unsigned char>::_Tidy((__int64)&Src);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v42);
    v34 = *(__m128i *)gslp::container_to_bytes<std::string>(Src.m128i_i64, a1 + 11);
    DeflateStream::AddData((__int64)v42, v34.m128i_i64);
    v7 = (_QWORD *)DeflateStream::Finish(v42, &Src);
    std::vector<enum gsl::byte>::operator=(&v30, v7);
    std::vector<unsigned char>::_Tidy((__int64)&Src);
    deflateEnd(v42);
    std::vector<unsigned char>::_Tidy((__int64)&v46);
  }
  if ( a1[18] )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime_8);
    v9 = (__int64)SystemTimeAsFileTime_8[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v51);
    LOBYTE(SystemTimeAsFileTime_8[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime_8[0].dwLowDateTime + 2) = 2;
    HIWORD(SystemTimeAsFileTime_8[0].dwHighDateTime) = 32;
    SystemTimeAsFileTime_8[1] = (_FILETIME)20LL;
    v34.m128i_i8[0] = 1;
    *(__int32 *)((char *)v34.m128i_i32 + 2) = 1;
    v34.m128i_i16[3] = 48;
    v34.m128i_i64[1] = 0LL;
    v12 = dword_180347648++;
    Src = *(__m128i *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
    *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = v34.m128i_u64[0];
    v13 = (__int64)(a1 + 16);
    if ( (unsigned __int64)a1[19] >= 8 )
      v13 = a1[16];
    v14 = a1[18];
    v34.m128i_i64[0] = v13;
    v34.m128i_i64[1] = v14;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v51, (__int64)&v34, v10, v11);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\AsimovBuffer_");
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)SystemTimeAsFileTime_8);
    v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)&Src);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, v9);
    v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, v12);
    std::wstring::wstring((__int64)&Src);
    std::wstring::append((void **)&Src, L".defl", 5uLL);
    std::wstring::wstring((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    std::wstring::wstring((__int64)&v34);
    std::wstring::append((void **)&v34, L".header", 7uLL);
    std::wstring::wstring((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)&v34);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v39);
    std::string::append(v39, "\r\n", 2uLL);
    v21 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v38, *(unsigned __int8 *)a1);
    std::string::string((__int64)&v34, v21, v38);
    v22 = &v34;
    if ( v36 >= 0x10 )
      v22 = (__m128i *)v34.m128i_i64[0];
    std::string::append(v39, v22, v35);
    std::string::_Tidy_deallocate((__int64)&v34);
    v23 = (__int64)(a1 + 11);
    if ( (unsigned __int64)a1[14] >= 0x10 )
      v23 = a1[11];
    v24 = a1[13];
    v34.m128i_i64[0] = v23;
    v34.m128i_i64[1] = v24;
    Src = v34;
    v25 = v41;
    if ( v41[3] >= 8uLL )
      v25 = (_QWORD *)v41[0];
    v34.m128i_i64[0] = (__int64)v25;
    v34.m128i_i64[1] = v41[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v34, (__int64)&Src);
    v26 = v39;
    if ( v39[3] >= (void *)0x10 )
      v26 = (void **)v39[0];
    v34.m128i_i64[0] = (__int64)v26;
    v34.m128i_i64[1] = (__int64)v39[2];
    Src = v34;
    v27 = v40;
    if ( v40[3] >= 8uLL )
      v27 = (_QWORD *)v40[0];
    v34.m128i_i64[0] = (__int64)v27;
    v34.m128i_i64[1] = v40[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v34, (__int64)&Src);
    std::string::_Tidy_deallocate((__int64)v39);
    std::wstring::_Tidy_deallocate((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v51);
  }
  v42[0] = *((_BYTE *)a1 + 32);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v43);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, v44);
  v45 = v30;
  v46 = v31;
  v30 = 0LL;
  v31 = 0LL;
  v47 = *((_DWORD *)a1 + 4);
  v48 = *((_DWORD *)a1 + 6);
  v49 = *(_BYTE *)a1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    v50,
    (__int64)(a1 + 9));
  *(_BYTE *)a2 = v42[0];
  std::string::string((_QWORD *)(a2 + 8), (__int64)v43);
  std::string::string((_QWORD *)(a2 + 40), (__int64)v44);
  std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64 *)(a2 + 72), (__int64)&v45);
  *(_DWORD *)(a2 + 96) = v47;
  *(_DWORD *)(a2 + 100) = v48;
  *(_BYTE *)(a2 + 104) = v49;
  SystemTimeAsFileTime_8[0] = (_FILETIME)(a2 + 112);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    (_QWORD *)(a2 + 112),
    (__int64)v50);
  Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v42);
  std::vector<unsigned char>::_Tidy((__int64)&v30);
  return a2;
}
