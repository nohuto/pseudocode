/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180294148
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802944AC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x18029498C (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180098658 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180128DA8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801A86A4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180293C38 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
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
  __int64 v12; // r8
  _WORD *v13; // rax
  const char *v14; // r9
  __int64 result; // rax
  bool IsProcessPpl; // al
  unsigned __int64 *v17; // rcx
  unsigned __int64 *v18; // rax
  __int64 v19; // r8
  unsigned __int64 *v20; // rax
  DWORD v21; // esi
  unsigned __int64 *v22; // rax
  _WORD *v23; // rax
  __int64 v24; // r8
  _WORD *v25; // rax
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  unsigned __int64 *v29; // rax
  __int64 v30; // r8
  unsigned __int64 *v31; // rax
  __int64 v32; // rax
  int v33; // eax
  unsigned int v34; // edi
  void *v35[2]; // [rsp+30h] [rbp-58h] BYREF
  void *v36[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v37; // [rsp+50h] [rbp-38h] BYREF
  __int64 v38; // [rsp+58h] [rbp-30h]
  __m128i v39; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = OpenProcess(0x1000u, 0, a2);
  try
  {
    v35[0] = v8;
    if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      LOBYTE(v36[0]) = 1;
      *(_DWORD *)((char *)v36 + 2) = 0x10000;
      HIWORD(v36[0]) = 32;
      v36[1] = 0LL;
      LOBYTE(v37) = 1;
      *(_DWORD *)((char *)&v37 + 2) = 0;
      HIWORD(v37) = 32;
      v38 = 0LL;
      v10 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a4 + 152),
              L"Failed to open process (PplQuery): 0x");
      v39 = (__m128i)(unsigned __int64)v36[0];
      v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)&v39);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, LastError, v12);
      v39 = (__m128i)v37;
      Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v39);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
      return 1LL;
    }
    IsProcessPpl = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v8);
    v17 = (unsigned __int64 *)(a4 + 152);
    if ( IsProcessPpl )
    {
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"Dumping PPL process: ");
      v31 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, a2, v30);
      Microsoft::Diagnostics::WideStringStream::operator<<(v31, L"\r\n");
      v32 = *(_QWORD *)(a4 + 8);
      v39 = *a3;
      v33 = Microsoft::Diagnostics::Utils::Os::DumpPplProcess(a2, v35, *(_DWORD *)(a1 + 176), &v39, v32);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v33);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
        return v34;
      }
    }
    else
    {
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"Dumping non-PPL process: ");
      v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, a2, v19);
      Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n");
      v36[0] = OpenProcess(16 * (*(_DWORD *)(a1 + 176) & 4 | 0x41u), 1, a2);
      if ( (((unsigned __int64)v36[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v21 = GetLastError();
        LOBYTE(v37) = 1;
        *(_DWORD *)((char *)&v37 + 2) = 0x10000;
        HIWORD(v37) = 32;
        v38 = 0LL;
        v39.m128i_i8[0] = 1;
        *(__int32 *)((char *)v39.m128i_i32 + 2) = 0;
        v39.m128i_i16[3] = 32;
        v39.m128i_i64[1] = 0LL;
        v22 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a4 + 152),
                L"Failed to open process (Non-Ppl): 0x");
        v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v37);
        v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, v21, v24);
        Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v25, (__int64)&v39);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v36);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
        return 1LL;
      }
      v26 = *(_QWORD *)(a4 + 8);
      v39 = *a3;
      v27 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, (__int64 *)v36, *(_DWORD *)(a1 + 176), &v39, v26);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x176,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v27);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v36);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
        return v28;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v36);
    }
    v39 = *a3;
    Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a4, (void **)&v39, 3LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v14);
  }
  return result;
}
