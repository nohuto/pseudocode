/*
 * XREFs of ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C22C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18008A8E0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18008C018 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800F7060 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5B88 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F721C (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F7C60 (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802038E0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802722F0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029DB64 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x18008C330 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x18008C3B4 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800A7084 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  __int64 result; // rax
  const char *v5; // r9
  unsigned __int64 v6; // r8
  char *v7; // r9
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  int v10; // eax
  signed __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a1, 0LL);
    v2 = 4LL;
    if ( a1[2] < 4uLL )
      v2 = a1[2];
    v3 = a1;
    if ( a1[3] >= 8uLL )
      v3 = (_QWORD *)*a1;
    result = std::_Traits_compare<std::char_traits<wchar_t>>(
               v3,
               v2,
               Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix,
               unk_1802CE158);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x4E6,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
             v5);
  }
  if ( (_DWORD)result )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a1, 0LL);
    v6 = 2LL;
    if ( a1[2] < 2uLL )
      v6 = a1[2];
    v7 = (char *)a1;
    if ( a1[3] >= 8uLL )
      v7 = (char *)*a1;
    v8 = v6;
    if ( v6 > 2 )
      v8 = 2LL;
    v9 = L"\\\\";
    v10 = 0;
    if ( v8 )
    {
      v11 = v7 - (char *)L"\\\\";
      while ( 1 )
      {
        if ( *(const wchar_t *)((char *)v9 + v11) < *v9 )
        {
          v10 = -1;
          goto LABEL_21;
        }
        if ( *(const wchar_t *)((char *)v9 + v11) > *v9 )
          break;
        if ( v8 == 1 )
          goto LABEL_21;
        --v8;
        ++v9;
      }
      v10 = 1;
    }
LABEL_21:
    if ( v10 || v6 != 2 )
      return std::wstring::insert(
               a1,
               0LL,
               Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix,
               _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix, 8).m128i_u64[0]);
    else
      return 0LL;
  }
  return result;
}
