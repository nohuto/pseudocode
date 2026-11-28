/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802506CC
 * Callers:
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x18025CADC (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800F59EC (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(void **a1, _DWORD *a2)
{
  char **v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 result; // rax
  const char *v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  char *EndPtr; // [rsp+20h] [rbp-38h] BYREF
  char *String[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::string::string(String, a1);
    v3 = String;
    if ( v21 >= 0x10 )
      v3 = (char **)String[0];
    while ( (unsigned int)_o_isspace((unsigned int)*(char *)v3) )
      v3 = (char **)((char *)v3 + 1);
    if ( *(_BYTE *)v3 == 45 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x8007000DLL);
      std::string::_Tidy_deallocate(String);
      result = 2147942413LL;
    }
    else
    {
      *(_DWORD *)_o__errno(v5, v4, v6) = 0;
      v9 = (const char *)String;
      if ( v21 >= 0x10 )
        v9 = String[0];
      v11 = strtoull(v9, &EndPtr, 0);
      if ( *EndPtr )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xC1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0xD);
        std::string::_Tidy_deallocate(String);
        result = v13;
      }
      else if ( *(_DWORD *)_o__errno(EndPtr, v10, v12) == 34 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0x216);
        std::string::_Tidy_deallocate(String);
        result = v18;
      }
      else
      {
        *(_DWORD *)_o__errno(v15, v14, v16) = 0;
        if ( v11 <= 0xFFFFFFFF )
        {
          *a2 = v11;
          std::string::_Tidy_deallocate(String);
          result = 0LL;
        }
        else
        {
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xCE,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                  (const char *)0x216);
          std::string::_Tidy_deallocate(String);
          result = v17;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v7);
  }
  return result;
}
