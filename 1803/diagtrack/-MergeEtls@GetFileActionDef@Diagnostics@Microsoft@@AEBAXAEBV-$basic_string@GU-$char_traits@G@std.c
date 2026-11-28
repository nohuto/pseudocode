/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@@Z @ 0x1801CF82C
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::WideStringStream *a3)
{
  struct Microsoft::Diagnostics::WideStringStream *result; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned int v8; // [rsp+28h] [rbp-29h] BYREF
  __int64 v9; // [rsp+30h] [rbp-21h]
  _QWORD v10[8]; // [rsp+40h] [rbp-11h] BYREF
  char v11[32]; // [rsp+80h] [rbp+2Fh] BYREF

  v9 = -2LL;
  v8 = 0;
  std::wstring::wstring(v11, L"*.etl");
  v10[0] = off_1801F9078;
  v10[1] = &v8;
  v10[7] = v10;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(a2, (__int64)v11, (__int64)v10);
  result = (struct Microsoft::Diagnostics::WideStringStream *)std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v8 )
  {
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 a3,
                 L"Merge succeeded, but some events were lost: ",
                 0x2CuLL);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8);
    return Microsoft::Diagnostics::WideStringStream::AppendString(v7, L"\r\n", 2uLL);
  }
  return result;
}
