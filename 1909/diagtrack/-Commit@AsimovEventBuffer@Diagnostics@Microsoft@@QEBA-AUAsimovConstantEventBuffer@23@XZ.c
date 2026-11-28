/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800767AC
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180237A24 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180239264 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18004FE54 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180056FC8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006904C (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180075400 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x180075450 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x180075F28 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180075FA0 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180076200 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180076490 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180076CAC (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180076D18 (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180076EC0 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077224 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     deflateEnd @ 0x1801EA108 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(
        Microsoft::Diagnostics::AsimovEventBuffer *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  _QWORD *appended; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  unsigned int v18; // edx
  _BYTE *v19; // rax
  __int128 *v20; // rdx
  unsigned __int8 *v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  void **v24; // rax
  _QWORD *v25; // rax
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  _BYTE v32[88]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v33[40]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v35[11]; // [rsp+FDh] [rbp-Bh] BYREF
  __int128 v36; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v37; // [rsp+118h] [rbp+10h]
  unsigned __int64 v38; // [rsp+120h] [rbp+18h]
  void *Src[4]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v40[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v41[4]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v42[6]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v30 = -2LL;
  v31 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(a1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      114LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
    __debugbreak();
  }
  v28 = 0LL;
  v29 = 0LL;
  v4 = *((_QWORD *)a1 + 15);
  if ( v4 )
  {
    v6 = (_QWORD *)DeflateStream::Finish(v4, &v34);
    std::vector<enum gsl::byte>::operator=(&v28, v6);
    std::vector<unsigned char>::_Tidy((__int64)&v34);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v32);
    v34 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v36, (__int64)a1 + 88);
    DeflateStream::AddData((__int64)v32, (__int64 *)&v34);
    v5 = (_QWORD *)DeflateStream::Finish(v32, &v34);
    std::vector<enum gsl::byte>::operator=(&v28, v5);
    std::vector<unsigned char>::_Tidy((__int64)&v34);
    deflateEnd(v32);
    std::vector<unsigned char>::_Tidy((__int64)v33);
  }
  if ( *((_QWORD *)a1 + 18) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime_8);
    v7 = (__int64)SystemTimeAsFileTime_8[0];
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v42);
    LOBYTE(SystemTimeAsFileTime_8[0].dwLowDateTime) = 1;
    *(DWORD *)((char *)&SystemTimeAsFileTime_8[0].dwLowDateTime + 2) = 1;
    HIWORD(SystemTimeAsFileTime_8[0].dwHighDateTime) = 48;
    SystemTimeAsFileTime_8[1] = 0LL;
    LOBYTE(v36) = 1;
    *(_DWORD *)((char *)&v36 + 2) = 2;
    WORD3(v36) = 32;
    *((_QWORD *)&v36 + 1) = 20LL;
    v10 = (unsigned __int8 *)a1 + 128;
    if ( *((_QWORD *)a1 + 19) >= 8uLL )
      v10 = (unsigned __int8 *)*((_QWORD *)a1 + 16);
    v11 = *((_QWORD *)a1 + 18);
    *(_QWORD *)&v34 = v10;
    *((_QWORD *)&v34 + 1) = v11;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v42, (__int64)&v34, v8, v9);
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\AsimovBuffer_");
    v34 = *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
    v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)&v34);
    v34 = v36;
    v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)&v34);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v7);
    v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"_");
    v18 = dword_180388C40++;
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, v18);
    std::wstring::wstring((__int64)&v34);
    std::wstring::append((void **)&v34, L".defl", 5uLL);
    std::wstring::wstring((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)&v34);
    std::wstring::wstring((__int64)&v36);
    std::wstring::append((void **)&v36, L".header", 7uLL);
    std::wstring::wstring((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)&v36);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, Src);
    std::string::append(Src, "\r\n", 2uLL);
    v19 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v35, *(unsigned __int8 *)a1);
    std::string::string((__int64)&v36, v19, v35);
    v20 = &v36;
    if ( v38 >= 0x10 )
      v20 = (__int128 *)v36;
    std::string::append(Src, v20, v37);
    std::string::_Tidy_deallocate((__int64)&v36);
    v21 = (unsigned __int8 *)a1 + 88;
    if ( *((_QWORD *)a1 + 14) >= 0x10uLL )
      v21 = (unsigned __int8 *)*((_QWORD *)a1 + 11);
    v22 = *((_QWORD *)a1 + 13);
    *(_QWORD *)&v34 = v21;
    *((_QWORD *)&v34 + 1) = v22;
    v36 = v34;
    v23 = v41;
    if ( v41[3] >= 8uLL )
      v23 = (_QWORD *)v41[0];
    *(_QWORD *)&v34 = v23;
    *((_QWORD *)&v34 + 1) = v41[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((const void **)&v34, (__int64)&v36);
    v24 = Src;
    if ( Src[3] >= (void *)0x10 )
      v24 = (void **)Src[0];
    *(_QWORD *)&v34 = v24;
    *((void **)&v34 + 1) = Src[2];
    v36 = v34;
    v25 = v40;
    if ( v40[3] >= 8uLL )
      v25 = (_QWORD *)v40[0];
    *(_QWORD *)&v34 = v25;
    *((_QWORD *)&v34 + 1) = v40[2];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((const void **)&v34, (__int64)&v36);
    std::string::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v40);
    std::wstring::_Tidy_deallocate((__int64)v41);
    std::wstring::_Tidy_deallocate((__int64)v42);
  }
  *(_BYTE *)a2 = *((_BYTE *)a1 + 32);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, a2 + 8);
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8ApiKeyHeader(a1, a2 + 40);
  *(_OWORD *)(a2 + 72) = v28;
  *(_QWORD *)(a2 + 88) = v29;
  v28 = 0LL;
  v29 = 0LL;
  *(_DWORD *)(a2 + 96) = *((_DWORD *)a1 + 4);
  *(_DWORD *)(a2 + 100) = *((_DWORD *)a1 + 6);
  *(_BYTE *)(a2 + 104) = *(_BYTE *)a1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    (_QWORD *)(a2 + 112),
    (__int64)a1 + 72);
  std::vector<unsigned char>::_Tidy((__int64)&v28);
  return a2;
}
