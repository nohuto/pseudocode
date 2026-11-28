/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x180045508
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180251FB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rax
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  const WCHAR *v11; // rcx
  bool v12; // al
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+Fh]
  _QWORD Src[6]; // [rsp+68h] [rbp+17h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (const WCHAR *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v4 = *(const WCHAR **)this;
  v5 = (const WCHAR *)*((_QWORD *)this + 2);
  lpFileName[0] = v4;
  lpFileName[1] = v5;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)lpFileName, v2, v3);
  v6 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    v7 = (const WCHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    lpFileName[0] = v7;
    lpFileName[1] = v6;
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\\");
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)lpFileName, v9, v10);
  }
  std::wstring::wstring((__int64)lpFileName);
  v11 = (const WCHAR *)lpFileName;
  if ( v14 >= 8 )
    v11 = lpFileName[0];
  *((_QWORD *)this + 8) = FindFirstFileExW(v11, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  v12 = *((_QWORD *)this + 8) != -1LL;
  *((_BYTE *)this + 72) = v12;
  *((_BYTE *)this + 73) = v12;
  std::wstring::_Tidy_deallocate((__int64)Src);
}
