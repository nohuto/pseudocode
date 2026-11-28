/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x1800D2284
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D1DB4 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180104220 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rax
  unsigned __int64 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rcx
  bool v12; // al
  LPCWSTR lpFileName[3]; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp+Fh]
  char *Src[4]; // [rsp+50h] [rbp+17h] BYREF
  int v16; // [rsp+70h] [rbp+37h]
  __int64 v17; // [rsp+78h] [rbp+3Fh]

  std::wstring::wstring(Src, word_1802E8084);
  v16 = 0x200000;
  v17 = 0LL;
  v4 = (const WCHAR *)*((_QWORD *)this + 2);
  v5 = (const WCHAR *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v5 = *(const WCHAR **)this;
  lpFileName[0] = v5;
  lpFileName[1] = v4;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, (__m128i *)lpFileName, v2, v3);
  if ( *((_QWORD *)this + 6) )
  {
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"\\");
    v9 = (const WCHAR *)((char *)this + 32);
    v10 = (const WCHAR *)*((_QWORD *)this + 6);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    lpFileName[0] = v9;
    lpFileName[1] = v10;
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__m128i *)lpFileName, v7, v8);
  }
  std::wstring::wstring((__int64)lpFileName, (__int64)Src);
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
