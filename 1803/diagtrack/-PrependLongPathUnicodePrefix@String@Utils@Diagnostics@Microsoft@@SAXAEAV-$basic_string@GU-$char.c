/*
 * XREFs of ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001A5C0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010AAA0 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18010AC78 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180121BD0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1801238D0 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180050E24 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  _BYTE *v2; // r10
  __int64 v3; // r9
  signed __int64 v4; // r10
  const wchar_t *v5; // r8
  void **result; // rax

  try
  {
    v1 = 4LL;
    if ( a1[2] < 4 )
      v1 = a1[2];
    v2 = a1;
    if ( a1[3] >= 8 )
      v2 = (_BYTE *)*a1;
    if ( v1 <= 4 )
    {
      v3 = v1;
      if ( !v1 )
      {
LABEL_12:
        if ( v1 == 4 )
          return result;
        goto LABEL_13;
      }
    }
    else
    {
      v3 = 4LL;
    }
    v4 = v2 - (_BYTE *)L"\\\\?\\";
    v5 = L"\\\\?\\";
    while ( 1 )
    {
      result = (void **)*v5;
      if ( *(const wchar_t *)((char *)v5 + v4) != (_WORD)result )
        break;
      ++v5;
      if ( !--v3 )
        goto LABEL_12;
    }
LABEL_13:
    result = std::wstring::insert((void **)a1, v1, (char *)L"\\\\?\\", 4uLL);
  }
  catch ( ... )
  {
  }
  return result;
}
