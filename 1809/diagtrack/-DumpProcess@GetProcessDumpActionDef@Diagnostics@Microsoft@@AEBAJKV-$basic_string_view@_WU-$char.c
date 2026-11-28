/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@@Z @ 0x18024C1C4
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@0AEAVWideStringStream@23@@Z @ 0x18024CC34 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180043180 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800C7A20 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        __int64 a1,
        DWORD a2,
        __m128i *a3,
        __int64 a4,
        void *a5)
{
  char *v9; // rax
  char *v10; // rbx
  DWORD LastError; // edi
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  char *v19; // rdi
  DWORD v20; // r15d
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  int v28; // eax
  unsigned int v29; // ebx
  HANDLE hObject[2]; // [rsp+30h] [rbp-68h] BYREF
  HANDLE v31[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-48h] BYREF
  __int64 v33; // [rsp+58h] [rbp-40h]
  __m128i v34; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v31[1] = (HANDLE)-2LL;
  v9 = (char *)OpenProcess(0x1000u, 0, a2);
  try
  {
    v10 = v9;
    v31[0] = v9;
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      LOBYTE(hObject[0]) = 1;
      *(_DWORD *)((char *)hObject + 2) = 0;
      HIWORD(hObject[0]) = 32;
      hObject[1] = 0LL;
      LOBYTE(v32) = 1;
      *(_DWORD *)((char *)&v32 + 2) = 0x10000;
      HIWORD(v32) = 32;
      v33 = 0LL;
      v34 = (__m128i)v32;
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Failed to open process (PplQuery): 0x");
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)&v34);
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, LastError);
      Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)hObject);
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      return 1LL;
    }
    if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v9) )
    {
      v17 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Dumping non-PPL process: ");
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, a2);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L"\r\n");
      v19 = (char *)OpenProcess(16 * (*(_DWORD *)(a1 + 232) & 4 | 0x41u), 1, a2);
      hObject[0] = v19;
      if ( ((unsigned __int64)(v19 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v20 = GetLastError();
        LOBYTE(v32) = 1;
        *(_DWORD *)((char *)&v32 + 2) = 0;
        HIWORD(v32) = 32;
        v33 = 0LL;
        v34.m128i_i8[0] = 1;
        *(__int32 *)((char *)v34.m128i_i32 + 2) = 0x10000;
        v34.m128i_i16[3] = 32;
        v34.m128i_i64[1] = 0LL;
        v21 = Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Failed to open process (Non-Ppl): 0x");
        v22 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)&v34);
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v20);
        Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v23, (__int64)&v32);
        if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v19);
        CloseHandle(v10);
        return 1LL;
      }
      v34 = *a3;
      v24 = Microsoft::Diagnostics::Utils::Os::DumpProcess(
              a2,
              hObject,
              *(_DWORD *)(a1 + 232),
              &v34,
              *(_QWORD *)(a4 + 8));
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x137,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v24);
        if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hObject[0]);
        CloseHandle(v10);
        return v25;
      }
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      goto LABEL_22;
    }
    v26 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Dumping PPL process: ");
    v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, a2);
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L"\r\n");
    v34 = *a3;
    v28 = Microsoft::Diagnostics::Utils::Os::DumpPplProcess(a2, v31, *(_DWORD *)(a1 + 232), &v34, *(_QWORD *)(a4 + 8));
    v29 = v28;
    if ( v28 >= 0 )
    {
      v10 = (char *)v31[0];
LABEL_22:
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)v28);
    if ( (unsigned __int64)v31[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v31[0]);
    result = v29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v15);
  }
  return result;
}
