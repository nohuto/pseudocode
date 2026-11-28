/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x180212D28
 * Callers:
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180220AB0 (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180075524 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(const void **a1, _DWORD *a2)
{
  char **v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  char *EndPtr[2]; // [rsp+20h] [rbp-48h] BYREF
  char *String[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EndPtr[1] = (char *)-2LL;
  try
  {
    std::string::string((__int64)String, a1);
    v3 = String;
    if ( v24 >= 0x10 )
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
      std::string::_Tidy_deallocate((__int64)String);
      result = 2147942413LL;
    }
    else
    {
      *(_DWORD *)_o__errno(v5, v4, v6, v7) = 0;
      v10 = (const char *)String;
      if ( v24 >= 0x10 )
        v10 = String[0];
      v12 = strtoull(v10, EndPtr, 0);
      if ( *EndPtr[0] )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                193LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0xD);
        std::string::_Tidy_deallocate((__int64)String);
        result = v15;
      }
      else if ( *(_DWORD *)_o__errno(EndPtr[0], v11, v13, v14) == 34 )
      {
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                199LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                (const char *)0x216);
        std::string::_Tidy_deallocate((__int64)String);
        result = v21;
      }
      else
      {
        *(_DWORD *)_o__errno(v17, v16, v18, v19) = 0;
        if ( v12 <= 0xFFFFFFFF )
        {
          *a2 = v12;
          std::string::_Tidy_deallocate((__int64)String);
          result = 0LL;
        }
        else
        {
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  206LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                  (const char *)0x216);
          std::string::_Tidy_deallocate((__int64)String);
          result = v20;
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
                           v8);
  }
  return result;
}
