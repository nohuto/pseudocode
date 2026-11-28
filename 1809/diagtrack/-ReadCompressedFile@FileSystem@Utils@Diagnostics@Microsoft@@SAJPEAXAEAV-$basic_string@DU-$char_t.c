/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800B7D24
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileCloudState@123@@Z @ 0x1800B0294 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003A938 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x1800A6898 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1800A7DBC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800A7E44 (--0InflateStream@@QEAA@XZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800AD6C8 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800AEC9C (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B9868 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=40
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, __int64 **a2)
{
  size_t FileSize; // rsi
  wil *v5; // rcx
  void (__fastcall *v6)(__int64); // rax
  __int64 result; // rax
  void (__fastcall *v8)(__int64); // rax
  __int64 v9; // rdx
  wil::details *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int LastErrorFailHr; // edi
  void (__fastcall *v14)(__int64); // rax
  __int64 v15; // rcx
  LPVOID v16; // r9
  __int64 v17; // r8
  __int128 v18; // xmm6
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // si
  char v23; // al
  _QWORD *v24; // rcx
  const char *v25; // r9
  void (__fastcall *v26)(__int64); // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-138h] BYREF
  LPVOID lpBuffer; // [rsp+38h] [rbp-130h] BYREF
  __int64 v29; // [rsp+40h] [rbp-128h]
  _BYTE v30[40]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v31; // [rsp+78h] [rbp-F0h]
  void (__fastcall *v32)(__int64); // [rsp+88h] [rbp-E0h]
  __int64 v33; // [rsp+90h] [rbp-D8h]
  __int128 v34; // [rsp+B0h] [rbp-B8h]
  _OWORD v35[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-88h]
  __int64 v37[4]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v38; // [rsp+110h] [rbp-58h]
  _OWORD v39[2]; // [rsp+120h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v38 = -2LL;
  try
  {
    FileSize = GetFileSize(hFile, 0LL);
    InflateStream::InflateStream((InflateStream *)v30);
    if ( (_DWORD)FileSize == -1 )
    {
      if ( v31 )
      {
        v6 = v32;
        if ( v32 )
        {
          if ( *(_QWORD *)(v31 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v32)(v33, *(_QWORD *)(v31 + 56));
            v6 = v32;
          }
          v6(v33);
          v31 = 0LL;
        }
      }
      return 2147942413LL;
    }
    if ( !(_DWORD)FileSize )
    {
      a2[2] = 0LL;
      if ( (unsigned __int64)a2[3] >= 0x10 )
        a2 = (__int64 **)*a2;
      *(_BYTE *)a2 = 0;
      if ( v31 )
      {
        v8 = v32;
        if ( v32 )
        {
          if ( *(_QWORD *)(v31 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v32)(v33, *(_QWORD *)(v31 + 56));
            v8 = v32;
          }
          v8(v33);
          v31 = 0LL;
        }
      }
      return 0LL;
    }
    std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64)&lpBuffer, FileSize);
    if ( !ReadFile(hFile, lpBuffer, FileSize, &NumberOfBytesRead, 0LL) )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v10, v9, v11, v12);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      if ( v31 )
      {
        v14 = v32;
        if ( v32 )
        {
          if ( *(_QWORD *)(v31 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v32)(v33, *(_QWORD *)(v31 + 56));
            v14 = v32;
          }
          v14(v33);
          v31 = 0LL;
        }
      }
      return LastErrorFailHr;
    }
    std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
      (__int64)&lpBuffer,
      NumberOfBytesRead);
    v36 = v29 - (_QWORD)lpBuffer;
    v16 = lpBuffer;
    v17 = v29 - (_QWORD)lpBuffer;
    *(_QWORD *)&v34 = v29 - (_QWORD)lpBuffer;
    if ( v29 - (__int64)lpBuffer < 0 )
      _o_terminate(v15);
    *((_QWORD *)&v34 + 1) = v16;
    if ( !v16 && v17 )
      _o_terminate(v15);
    v18 = v34;
    v35[0] = v34;
    if ( (unsigned __int8)InflateStream::StartsWithValidGZipHeader(v35) )
    {
      v20 -= 10LL;
      if ( v20 < 0 )
      {
        _o_terminate(v19);
        goto LABEL_36;
      }
      *(_QWORD *)&v39[0] = v20;
      *((_QWORD *)&v39[0] + 1) = v21 + 10;
      v18 = v39[0];
      v34 = v39[0];
    }
    if ( !v20 )
    {
      v22 = 1;
      v23 = 1;
LABEL_37:
      if ( !v23 )
      {
        *(_OWORD *)v37 = v18;
        InflateStream::InflateData((__int64)v30, v35, v37);
        std::string::string((__int64)v39, *(const void **)&v35[0], *((_QWORD *)&v35[0] + 1) - *(_QWORD *)&v35[0]);
        std::string::operator=(a2, (__int64)v39);
        std::string::_Tidy_deallocate((__int64)v39);
        std::vector<unsigned char>::_Tidy((__int64)v35);
      }
      v24 = InflateStream::Finish((__int64)v30, v37);
      if ( *v24 != v24[1] )
        v22 = 0;
      std::vector<unsigned char>::_Tidy((__int64)v37);
      if ( !v22 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          637LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          v25);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      if ( v31 )
      {
        v26 = v32;
        if ( v32 )
        {
          if ( *(_QWORD *)(v31 + 56) )
          {
            ((void (__fastcall *)(__int64, _QWORD))v32)(v33, *(_QWORD *)(v31 + 56));
            v26 = v32;
          }
          v26(v33);
          v31 = 0LL;
        }
      }
      return 0LL;
    }
LABEL_36:
    v23 = 0;
    v22 = 1;
    goto LABEL_37;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
