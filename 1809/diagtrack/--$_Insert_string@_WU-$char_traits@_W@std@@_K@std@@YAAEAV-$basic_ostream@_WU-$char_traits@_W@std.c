/*
 * XREFs of ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800A6334
 * Callers:
 *     _lambda_0e8545ec0d512460be61997886e6df94_::operator() @ 0x180025E78 (_lambda_0e8545ec0d512460be61997886e6df94_--operator().c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AD9F8 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800A8F24 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x1800A9800 (--1sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  unsigned __int16 v8; // r12
  __int64 v9; // rax
  unsigned __int16 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  _BYTE v15[24]; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v17 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::wostream::sentry::sentry(v15, v5);
  if ( v15[8] )
  {
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v8 = std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v9 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v9, v8) == 0xFFFF )
          {
            v6 = 4;
            v17 = 4;
            goto LABEL_11;
          }
          --v7;
        }
      }
      v13 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::wstreambuf::sputn(v13, a2, a3) == a3 )
      {
LABEL_11:
        while ( v7 )
        {
          v10 = std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v11 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v11, v10) == 0xFFFF )
          {
            v6 |= 4u;
            goto LABEL_14;
          }
          --v7;
        }
      }
      else
      {
        v6 = 4;
LABEL_14:
        v17 = v6;
      }
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v12) = 1;
      std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v12);
      v5 = a1;
      v6 = v17;
    }
  }
  else
  {
    v6 = 4;
  }
  std::wios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::wostream::sentry::~sentry(v15);
  return v5;
}
