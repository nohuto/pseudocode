/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C3C6C
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18019321C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B9D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x180054714 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800622DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C3C0C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800C3F30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C5DE8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800C8924 (--0InflateStream@@QEAA@XZ.c)
 *     inflateEnd @ 0x1800C8AA0 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800C8B08 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_J0@Z @ 0x1800EF2EC (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_J0@Z.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801355C8 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??1?$_Tidy_guard@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ @ 0x180152628 (--1-$_Tidy_guard@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, __int64 a2)
{
  size_t FileSize; // rsi
  _BYTE *v6; // rax
  char *v7; // rbx
  __int64 v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int LastErrorFailHr; // ebx
  __int128 v13; // xmm6
  __int64 *v14; // rax
  const char *v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rdi
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-F8h] BYREF
  void *lpBuffer[2]; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-E0h]
  void *Src[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-C8h]
  _BYTE v23[96]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  FileSize = GetFileSize(hFile, 0LL);
  InflateStream::InflateStream((InflateStream *)v23);
  if ( (_DWORD)FileSize == -1 )
  {
    inflateEnd(v23);
    return 2147942413LL;
  }
  else if ( (_DWORD)FileSize )
  {
    *(_OWORD *)lpBuffer = 0LL;
    v20 = 0LL;
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(lpBuffer, FileSize);
    v7 = (char *)lpBuffer[0] + FileSize;
    memset_0(lpBuffer[0], 0, FileSize);
    lpBuffer[1] = v7;
    Src[0] = 0LL;
    std::_Tidy_guard<std::vector<enum gsl::byte>>::~_Tidy_guard<std::vector<enum gsl::byte>>(Src);
    if ( ReadFile(hFile, lpBuffer[0], FileSize, &NumberOfBytesRead, 0LL) )
    {
      std::vector<enum gsl::byte>::resize((__int64 *)lpBuffer, NumberOfBytesRead);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)Src,
        (__int64)lpBuffer[0],
        (char *)lpBuffer[1] - (char *)lpBuffer[0]);
      v13 = *(_OWORD *)Src;
      v24 = *(_OWORD *)Src;
      if ( InflateStream::StartsWithValidGZipHeader(&v24) )
        v13 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(Src, &v24, 10LL, -1LL);
      if ( (_QWORD)v13 )
      {
        v24 = v13;
        InflateStream::InflateData(v23, Src, &v24);
        std::string::string(&v24, Src[0], (char *)Src[1] - (char *)Src[0]);
        std::string::operator=((_OWORD *)a2, (__int64)&v24);
        std::string::_Tidy_deallocate((char **)&v24);
        if ( Src[0] )
          std::_Deallocate<16,0>((char *)Src[0], (const struct std::nothrow_t *)(v22 - (unsigned __int64)Src[0]));
      }
      v14 = (__int64 *)InflateStream::Finish(v23, &v24);
      v16 = *v14;
      v17 = v14[1];
      if ( (_QWORD)v24 )
        std::_Deallocate<16,0>((char *)v24, (const struct std::nothrow_t *)(v25 - v24));
      if ( v16 != v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x247,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          v15);
      if ( lpBuffer[0] )
      {
        std::_Deallocate<16,0>(
          (char *)lpBuffer[0],
          (const struct std::nothrow_t *)(v20 - (unsigned __int64)lpBuffer[0]));
        *(_OWORD *)lpBuffer = 0LL;
        v20 = 0LL;
      }
      inflateEnd(v23);
      return 0LL;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v9, v8, v10, v11);
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
      inflateEnd(v23);
      return LastErrorFailHr;
    }
  }
  else
  {
    v6 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v6 = *(_BYTE **)a2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *v6 = 0;
    inflateEnd(v23);
    return 0LL;
  }
}
