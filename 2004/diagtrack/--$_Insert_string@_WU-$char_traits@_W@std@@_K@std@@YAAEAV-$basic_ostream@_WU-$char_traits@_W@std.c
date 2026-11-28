/*
 * XREFs of ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800B3DCC
 * Callers:
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2E90 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800B5548 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CE08 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801F29DC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ??R_lambda_972eeb2b643a85ba9038aee6dfe1f582_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024B27C (--R_lambda_972eeb2b643a85ba9038aee6dfe1f582_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _lambda_75743fd958269303c2a0b531a3e85e10_::operator() @ 0x1802742A4 (_lambda_75743fd958269303c2a0b531a3e85e10_--operator().c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180292868 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800B4038 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1_Sentry_base@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x1800B40FC (--1_Sentry_base@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v11; // r12
  unsigned __int16 v12; // ax
  __int64 v13; // r14
  unsigned __int16 v14; // ax
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+78h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v18 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::wostream::sentry::sentry(&v15, v5);
  if ( v16 )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v11 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v12 = std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v11, v12) == 0xFFFF )
          {
            v6 = 4;
            v18 = 4;
LABEL_8:
            while ( v7 )
            {
              v13 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              v14 = std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              if ( (unsigned __int16)std::wstreambuf::sputc(v13, v14) == 0xFFFF )
              {
                v6 |= 4u;
                goto LABEL_22;
              }
              --v7;
            }
            goto LABEL_9;
          }
          --v7;
        }
      }
      v8 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::wstreambuf::sputn(v8, a2, a3) == a3 )
        goto LABEL_8;
      v6 = 4;
LABEL_22:
      v18 = v6;
LABEL_9:
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v5 = a1;
      v6 = v18;
    }
  }
  else
  {
    v6 = 4;
  }
  std::wios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::wostream::_Osfx(v15);
  std::wostream::_Sentry_base::~_Sentry_base(&v15);
  return v5;
}
