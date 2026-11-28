/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x18008AB6C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800812D0 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802533B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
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
  if ( *((_QWORD *)this + 6) )
  {
    v6 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\\");
    v9 = (const WCHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = (const WCHAR *)*((_QWORD *)this + 4);
    v10 = (const WCHAR *)*((_QWORD *)this + 6);
    lpFileName[0] = v9;
    lpFileName[1] = v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__int64)lpFileName, v7, v8);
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
