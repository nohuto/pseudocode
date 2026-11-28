/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180291168
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802914CC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1802919AC (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180132C58 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AD2D4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180290C58 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        __int64 a1,
        DWORD a2,
        __m128i *a3,
        __int64 a4)
{
  HANDLE v8; // rax
  DWORD LastError; // esi
  unsigned __int64 *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  bool IsProcessPpl; // al
  unsigned __int64 *v16; // rcx
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  DWORD v19; // esi
  unsigned __int64 *v20; // rax
  _WORD *v21; // rax
  _WORD *v22; // rax
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  unsigned __int64 *v26; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  void *v31[2]; // [rsp+30h] [rbp-58h] BYREF
  void *v32[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-38h] BYREF
  __int64 v34; // [rsp+58h] [rbp-30h]
  __m128i v35; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = OpenProcess(0x1000u, 0, a2);
  try
  {
    v31[0] = v8;
    if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      LOBYTE(v32[0]) = 1;
      *(_DWORD *)((char *)v32 + 2) = 0x10000;
      HIWORD(v32[0]) = 32;
      v32[1] = 0LL;
      LOBYTE(v33) = 1;
      *(_DWORD *)((char *)&v33 + 2) = 0;
      HIWORD(v33) = 32;
      v34 = 0LL;
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a4 + 152),
              L"Failed to open process (PplQuery): 0x");
      v35 = (__m128i)(unsigned __int64)v32[0];
      v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)&v35);
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, LastError);
      v35 = (__m128i)v33;
      Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)&v35);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v31);
      return 1LL;
    }
    IsProcessPpl = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v8);
    v16 = (unsigned __int64 *)(a4 + 152);
    if ( IsProcessPpl )
    {
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"Dumping PPL process: ");
      v27 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, a2);
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, L"\r\n");
      v28 = *(_QWORD *)(a4 + 8);
      v35 = *a3;
      v29 = Microsoft::Diagnostics::Utils::Os::DumpPplProcess(a2, v31, *(_DWORD *)(a1 + 176), &v35, v28);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v29);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v31);
        return v30;
      }
    }
    else
    {
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"Dumping non-PPL process: ");
      v18 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, a2);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"\r\n");
      v32[0] = OpenProcess(16 * (*(_DWORD *)(a1 + 176) & 4 | 0x41u), 1, a2);
      if ( (((unsigned __int64)v32[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v19 = GetLastError();
        LOBYTE(v33) = 1;
        *(_DWORD *)((char *)&v33 + 2) = 0x10000;
        HIWORD(v33) = 32;
        v34 = 0LL;
        v35.m128i_i8[0] = 1;
        *(__int32 *)((char *)v35.m128i_i32 + 2) = 0;
        v35.m128i_i16[3] = 32;
        v35.m128i_i64[1] = 0LL;
        v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a4 + 152),
                L"Failed to open process (Non-Ppl): 0x");
        v21 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v20, (__int64)&v33);
        v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, v19);
        Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v35);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v32);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v31);
        return 1LL;
      }
      v23 = *(_QWORD *)(a4 + 8);
      v35 = *a3;
      v24 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, (__int64 *)v32, *(_DWORD *)(a1 + 176), &v35, v23);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x176,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v32);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v31);
        return v25;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v32);
    }
    v35 = *a3;
    Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a4, (void **)&v35, 3LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v31);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v13);
  }
  return result;
}
