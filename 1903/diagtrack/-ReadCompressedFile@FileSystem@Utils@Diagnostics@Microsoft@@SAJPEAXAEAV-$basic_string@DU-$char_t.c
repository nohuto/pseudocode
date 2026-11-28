/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A57E4
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009D240 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180031A90 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800557DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x18005E8B4 (--0InflateStream@@QEAA@XZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800602E0 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061BD4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x180093528 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1800949DC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800A7848 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=40
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, __int64 a2)
{
  size_t FileSize; // rdi
  wil *v5; // rcx
  void (__fastcall *v6)(__int64); // rax
  __int64 result; // rax
  _BYTE *v8; // rax
  void (__fastcall *v9)(__int64); // rax
  __int64 v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int LastErrorFailHr; // edi
  void (__fastcall *v15)(__int64); // rax
  __int128 v16; // xmm6
  char v17; // di
  char v18; // al
  _QWORD *v19; // rcx
  const char *v20; // r9
  void (__fastcall *v21)(__int64); // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-138h] BYREF
  LPVOID lpBuffer; // [rsp+38h] [rbp-130h] BYREF
  __int64 v24; // [rsp+40h] [rbp-128h]
  _BYTE v25[40]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v26; // [rsp+78h] [rbp-F0h]
  void (__fastcall *v27)(__int64); // [rsp+88h] [rbp-E0h]
  __int64 v28; // [rsp+90h] [rbp-D8h]
  __int128 v29; // [rsp+B0h] [rbp-B8h] BYREF
  _OWORD v30[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-88h]
  __int64 v32[4]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+110h] [rbp-58h]
  _OWORD v34[2]; // [rsp+120h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v33 = -2LL;
  try
  {
    FileSize = GetFileSize(hFile, 0LL);
    InflateStream::InflateStream((InflateStream *)v25);
    if ( (_DWORD)FileSize == -1 )
    {
      if ( v26 )
      {
        v6 = v27;
        if ( v27 )
        {
          if ( *(_QWORD *)(v26 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v27)(v28, *(_QWORD *)(v26 + 56));
            v6 = v27;
          }
          v6(v28);
          v26 = 0LL;
        }
      }
      return 2147942413LL;
    }
    if ( !(_DWORD)FileSize )
    {
      v8 = (_BYTE *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
        v8 = *(_BYTE **)a2;
      *(_QWORD *)(a2 + 16) = 0LL;
      *v8 = 0;
      if ( v26 )
      {
        v9 = v27;
        if ( v27 )
        {
          if ( *(_QWORD *)(v26 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v27)(v28, *(_QWORD *)(v26 + 56));
            v9 = v27;
          }
          v9(v28);
          v26 = 0LL;
        }
      }
      return 0LL;
    }
    std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64)&lpBuffer, FileSize);
    if ( !ReadFile(hFile, lpBuffer, FileSize, &NumberOfBytesRead, 0LL) )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v11, v10, v12, v13);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      if ( v26 )
      {
        v15 = v27;
        if ( v27 )
        {
          if ( *(_QWORD *)(v26 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v27)(v28, *(_QWORD *)(v26 + 56));
            v15 = v27;
          }
          v15(v28);
          v26 = 0LL;
        }
      }
      return LastErrorFailHr;
    }
    std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
      (__int64)&lpBuffer,
      NumberOfBytesRead);
    v31 = v24 - (_QWORD)lpBuffer;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v29,
      (__int64)lpBuffer,
      v24 - (_QWORD)lpBuffer);
    v16 = v29;
    v30[0] = v29;
    if ( (unsigned __int8)InflateStream::StartsWithValidGZipHeader(v30) )
    {
      if ( (__int64)v29 - 10 < 0 )
      {
        _o_terminate(v29 - 10);
        goto LABEL_31;
      }
      *(_QWORD *)&v34[0] = v29 - 10;
      *((_QWORD *)&v34[0] + 1) = *((_QWORD *)&v29 + 1) + 10LL;
      v16 = v34[0];
      v29 = v34[0];
    }
    if ( !(_QWORD)v16 )
    {
      v17 = 1;
      v18 = 1;
LABEL_32:
      if ( !v18 )
      {
        *(_OWORD *)v32 = v16;
        InflateStream::InflateData((__int64)v25, v30, v32);
        std::string::string((__int64)v34, *(const void **)&v30[0], *((_QWORD *)&v30[0] + 1) - *(_QWORD *)&v30[0]);
        std::string::operator=((_OWORD *)a2, (__int64)v34);
        std::string::_Tidy_deallocate((__int64)v34);
        std::vector<unsigned char>::_Tidy((__int64)v30);
      }
      v19 = InflateStream::Finish((__int64)v25, v32);
      if ( *v19 != v19[1] )
        v17 = 0;
      std::vector<unsigned char>::_Tidy((__int64)v32);
      if ( !v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          554LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          v20);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      if ( v26 )
      {
        v21 = v27;
        if ( v27 )
        {
          if ( *(_QWORD *)(v26 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v27)(v28, *(_QWORD *)(v26 + 56));
            v21 = v27;
          }
          v21(v28);
          v26 = 0LL;
        }
      }
      return 0LL;
    }
LABEL_31:
    v18 = 0;
    v17 = 1;
    goto LABEL_32;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
