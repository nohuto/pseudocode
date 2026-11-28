/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802760DC
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276518 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x180276A64 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800436F8 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800BB860 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010C830 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180275B5C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        __int64 a1,
        DWORD a2,
        __int128 *a3,
        __int64 a4)
{
  char *v8; // rax
  char *v9; // rbx
  DWORD LastError; // edi
  __int64 v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  const char *v14; // r9
  __int64 result; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  char *v18; // rdi
  DWORD v19; // r15d
  __int64 v20; // rax
  _WORD *v21; // rax
  _WORD *v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  _WORD *v25; // rax
  _WORD *v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  HANDLE hObject[2]; // [rsp+30h] [rbp-88h] BYREF
  HANDLE v30; // [rsp+40h] [rbp-78h] BYREF
  void *v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-58h]
  char v34; // [rsp+70h] [rbp-48h] BYREF
  int v35; // [rsp+72h] [rbp-46h]
  __int16 v36; // [rsp+76h] [rbp-42h]
  __int64 v37; // [rsp+78h] [rbp-40h]
  __int128 v38; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v33 = -2LL;
  v8 = (char *)OpenProcess(0x1000u, 0, a2);
  try
  {
    v9 = v8;
    v30 = v8;
    if ( ((unsigned __int64)(v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      LOBYTE(v31) = 1;
      *(_DWORD *)((char *)&v31 + 2) = 0x10000;
      HIWORD(v31) = 32;
      v32 = 0LL;
      LOBYTE(hObject[0]) = 1;
      *(_DWORD *)((char *)hObject + 2) = 0;
      HIWORD(hObject[0]) = 32;
      hObject[1] = 0LL;
      v11 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (void *)(a4 + 152),
              (__int64)L"Failed to open process (PplQuery): 0x");
      v38 = (unsigned __int64)v31;
      v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, (__int64)&v38);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, LastError);
      v38 = (unsigned __int64)hObject[0];
      Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v38);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      return 1LL;
    }
    if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v8) )
    {
      v31 = (void *)(a4 + 152);
      v16 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       (void *)(a4 + 152),
                       (__int64)L"Dumping non-PPL process: ");
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, a2);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"\r\n");
      v18 = (char *)OpenProcess(16 * (*(_DWORD *)(a1 + 176) & 4 | 0x41u), 1, a2);
      hObject[0] = v18;
      if ( ((unsigned __int64)(v18 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v19 = GetLastError();
        v34 = 1;
        v35 = 0x10000;
        v36 = 32;
        v37 = 0LL;
        LOBYTE(v38) = 1;
        *(_DWORD *)((char *)&v38 + 2) = 0;
        WORD3(v38) = 32;
        *((_QWORD *)&v38 + 1) = 0LL;
        v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
                v31,
                (__int64)L"Failed to open process (Non-Ppl): 0x");
        v21 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)&v34);
        v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, v19);
        Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v38);
        if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v18);
        CloseHandle(v9);
        return 1LL;
      }
      v38 = *a3;
      v23 = Microsoft::Diagnostics::Utils::Os::DumpProcess(
              a2,
              hObject,
              *(_DWORD *)(a1 + 176),
              (const void **)&v38,
              *(_QWORD *)(a4 + 8));
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x173,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v23);
        if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(hObject[0]);
        CloseHandle(v9);
        return v24;
      }
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
      goto LABEL_22;
    }
    v25 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                     (void *)(a4 + 152),
                     (__int64)L"Dumping PPL process: ");
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, a2);
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L"\r\n");
    v38 = *a3;
    v27 = Microsoft::Diagnostics::Utils::Os::DumpPplProcess(
            a2,
            &v30,
            *(_DWORD *)(a1 + 176),
            (const void **)&v38,
            *(_QWORD *)(a4 + 8));
    v28 = v27;
    if ( v27 >= 0 )
    {
      v9 = (char *)v30;
LABEL_22:
      v38 = *a3;
      Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a4, (__int64)&v38, 3);
      if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v9);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)v27);
    if ( (char *)v30 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v30);
    result = v28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v14);
  }
  return result;
}
