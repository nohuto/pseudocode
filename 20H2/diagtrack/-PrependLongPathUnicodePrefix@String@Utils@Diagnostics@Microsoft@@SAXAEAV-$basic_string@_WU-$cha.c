/*
 * XREFs of ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009886C
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180094130 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180096F20 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180098658 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5578 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6FEC (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F7A30 (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180203750 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802736C0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029EF34 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180058C60 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180098970 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800989F4 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(_QWORD *Src)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *result; // rax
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
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(Src, 0LL);
    v2 = 4LL;
    if ( Src[2] < 4uLL )
      v2 = Src[2];
    v3 = Src;
    if ( Src[3] >= 8uLL )
      v3 = (_QWORD *)*Src;
    result = (_QWORD *)std::_Traits_compare<std::char_traits<wchar_t>>(
                         v3,
                         v2,
                         Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix,
                         unk_1802D05E8);
  }
  catch ( ... )
  {
    return (_QWORD *)wil::details::in1diag3::Log_CaughtException(
                       retaddr,
                       (void *)0x4E6,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                       v5);
  }
  if ( (_DWORD)result )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(Src, 0LL);
    v6 = 2LL;
    if ( Src[2] < 2uLL )
      v6 = Src[2];
    v7 = (char *)Src;
    if ( Src[3] >= 8uLL )
      v7 = (char *)*Src;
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
               Src,
               (__int64)v9,
               (char *)Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix,
               _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::Utils::String::k_copyFileUnicodePrefix, 8).m128i_u64[0]);
    else
      return 0LL;
  }
  return result;
}
