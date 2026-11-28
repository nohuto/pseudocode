/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0
 * Callers:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@2@_K@Z @ 0x180045650 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KV-$basic_string_view.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9C2C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800B9C2C.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x180112C74 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180157624 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__lambda_65c32351314f6d065e445cbfe41bf851__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180194D40 (std--_Func_impl_no_alloc__lambda_65c32351314f6d065e445cbfe41bf851__bool_std--basic__ea_180194D40.c)
 *     std::_Func_impl_no_alloc__lambda_f4bc3879f7a6625ab614834d18cd953e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801A01D0 (std--_Func_impl_no_alloc__lambda_f4bc3879f7a6625ab614834d18cd953e__bool_std--basic__ea_1801A01D0.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18023CE78 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18025A578 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18025A578.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int64 v9; // rsi
  char *i; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // r9
  int v15; // ecx

  if ( a5 <= a2 )
  {
    v7 = a2 - a5;
    if ( a3 <= v7 )
    {
      if ( !a5 )
        return a3;
      v9 = a1 + 2 * v7;
      for ( i = (char *)(a1 + 2 * a3); ; i += 2 )
      {
        v11 = (v9 + 2 - (__int64)i) >> 1;
        if ( v11 )
        {
          while ( *(_WORD *)i != *a4 )
          {
            i += 2;
            if ( !--v11 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          i = 0LL;
        }
        if ( !i )
          break;
        v12 = a5;
        v13 = a4;
        while ( 1 )
        {
          v14 = *(unsigned __int16 *)((char *)v13 + i - (char *)a4);
          if ( v14 != *v13 )
            break;
          ++v13;
          if ( !--v12 )
          {
            v15 = 0;
            goto LABEL_15;
          }
        }
        v15 = v14 < *v13 ? -1 : 1;
LABEL_15:
        if ( !v15 )
          return (__int64)&i[-a1] >> 1;
      }
    }
  }
  return -1LL;
}
