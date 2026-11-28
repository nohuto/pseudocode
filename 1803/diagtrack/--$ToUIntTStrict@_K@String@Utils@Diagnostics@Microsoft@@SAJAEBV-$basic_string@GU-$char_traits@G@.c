/*
 * XREFs of ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KE_N@Z @ 0x18006024C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065370 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x18009397C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_18009397C.c)
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x180118EE0 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(
        wchar_t *String,
        unsigned __int64 *a2)
{
  wchar_t *v3; // rbx
  wchar_t *v4; // rdi
  int i; // eax
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdx
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = String;
  v4 = String;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    v4 = *(wchar_t **)String;
  for ( i = _o_isspace(*v4); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  *(_DWORD *)_o__errno() = 0;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(wchar_t **)v3;
  v7 = wcstoull(v3, &EndPtr, 0);
  if ( *EndPtr )
  {
    v8 = 13LL;
    v9 = 86LL;
  }
  else
  {
    if ( *(_DWORD *)_o__errno() != 34 )
    {
      *(_DWORD *)_o__errno() = 0;
      result = 0LL;
      *a2 = v7;
      return result;
    }
    v8 = 534LL;
    v9 = 92LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           v9,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
           (const char *)v8);
}
