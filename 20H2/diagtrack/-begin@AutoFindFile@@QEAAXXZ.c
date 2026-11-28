/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x1800967FC
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180094130 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009632C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  const char *v6; // r9
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  bool v15; // al
  LPCWSTR lpFileName[3]; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp+Fh]
  char *Src[4]; // [rsp+50h] [rbp+17h] BYREF
  int v19; // [rsp+70h] [rbp+37h]
  __int64 v20; // [rsp+78h] [rbp+3Fh]

  std::wstring::wstring(Src, word_1802EF930, a3, a4);
  v19 = 0x200000;
  v20 = 0LL;
  v7 = (const WCHAR *)*((_QWORD *)this + 2);
  v8 = (const WCHAR *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v8 = *(const WCHAR **)this;
  lpFileName[0] = v8;
  lpFileName[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, (__m128i *)lpFileName, v5, v6);
  if ( *((_QWORD *)this + 6) )
  {
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"\\");
    v12 = (const WCHAR *)((char *)this + 32);
    v13 = (const WCHAR *)*((_QWORD *)this + 6);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    lpFileName[0] = v12;
    lpFileName[1] = v13;
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__m128i *)lpFileName, v10, v11);
  }
  std::wstring::wstring((__int64)lpFileName, (__int64)Src);
  v14 = (const WCHAR *)lpFileName;
  if ( v17 >= 8 )
    v14 = lpFileName[0];
  *((_QWORD *)this + 8) = FindFirstFileExW(v14, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  v15 = *((_QWORD *)this + 8) != -1LL;
  *((_BYTE *)this + 72) = v15;
  *((_BYTE *)this + 73) = v15;
  std::wstring::_Tidy_deallocate(Src);
}
