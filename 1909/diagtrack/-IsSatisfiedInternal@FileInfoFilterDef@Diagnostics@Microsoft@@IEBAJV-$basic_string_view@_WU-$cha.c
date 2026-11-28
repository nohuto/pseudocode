/*
 * XREFs of ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18016DBFC
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016BE20 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016DA20 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
        __int64 a1,
        const void **a2,
        int *a3,
        DWORD *a4)
{
  __int64 v7; // rax
  const char *v8; // r9
  int v9; // eax
  _BYTE v11[32]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = std::wstring::wstring((__int64)v11, a2);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  *a4 = GetFileAttributesW((LPCWSTR)v7);
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( *a4 == -1 )
  {
    LOBYTE(v9) = 0;
  }
  else
  {
    LOBYTE(v9) = 1;
    if ( (*(_BYTE *)a4 & 0x10) != 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        94LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x80070057LL);
      *a3 = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  if ( !*(_BYTE *)(a1 + 112) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      99LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      v8);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 116) == 10 )
  {
    v9 = (unsigned __int8)v9;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 116) != 11 )
    {
      *a3 = -1;
      return 1LL;
    }
    v9 = (unsigned __int8)v9 ^ 1;
  }
  *a3 = v9;
  return 0LL;
}
