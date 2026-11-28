/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJVsz_wstring_view@@AEAKE_N@Z @ 0x18008F4C4
 * Callers:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18008F488 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(const wchar_t **a1, _DWORD *a2)
{
  const wchar_t *v3; // rsi
  const wchar_t *v4; // rbx
  int i; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  wchar_t *EndPtr[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  EndPtr[1] = (wchar_t *)-2LL;
  v3 = *a1;
  v4 = *a1;
  for ( i = _o_isspace(**a1); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno(v7, v6, v8, v9) = 0;
    v12 = wcstoull(v3, EndPtr, 0);
    if ( *EndPtr[0] )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               148LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0xD);
    }
    else if ( *(_DWORD *)_o__errno(EndPtr[0], v11, v13, v14) == 34 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               154LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
               (const char *)0x216);
    }
    else
    {
      *(_DWORD *)_o__errno(v16, v15, v17, v18) = 0;
      if ( v12 <= 0xFFFFFFFF )
      {
        *a2 = v12;
        return 0LL;
      }
      else
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 161LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                 (const char *)0x216);
      }
    }
  }
}
