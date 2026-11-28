/*
 * XREFs of ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180123A4C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180121BD0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1801238D0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
        __int64 a1,
        const WCHAR *a2,
        _DWORD *a3,
        DWORD *a4)
{
  DWORD FileAttributesW; // eax
  const char *v8; // r9
  int v9; // ecx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  FileAttributesW = GetFileAttributesW(a2);
  *a4 = FileAttributesW;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
  {
    v9 = 0;
    if ( !*(_BYTE *)(a1 + 144) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        v8);
      __debugbreak();
    }
    if ( *(_DWORD *)(a1 + 148) == 10 )
    {
      LOBYTE(v9) = FileAttributesW != -1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 148) != 11 )
      {
        *a3 = -1;
        return 1LL;
      }
      LOBYTE(v9) = FileAttributesW == -1;
    }
    result = 0LL;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)0x80070057LL);
    v9 = 0;
    result = 2147942487LL;
  }
  *a3 = v9;
  return result;
}
