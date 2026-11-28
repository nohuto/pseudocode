/*
 * XREFs of ?begin@AutoFindFile@@QEAAXXZ @ 0x180037C88
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoFindFile::begin(AutoFindFile *this)
{
  const unsigned __int16 *v2; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v4; // rdi
  Microsoft::Diagnostics::WideStringStream *v5; // rax
  const WCHAR *v6; // rcx
  char *FirstFile; // rax
  LPCWSTR lpFileName[6]; // [rsp+38h] [rbp-40h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpFileName);
  v2 = (const unsigned __int16 *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v2 = *(const unsigned __int16 **)this;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)lpFileName,
               v2,
               *((_QWORD *)this + 2));
  v4 = (const unsigned __int16 *)((char *)this + 32);
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(v5, v4, *((_QWORD *)this + 6));
  v6 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v6 = lpFileName[0];
  FirstFile = (char *)FindFirstFileExW(v6, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  *((_QWORD *)this + 8) = FirstFile;
  LOBYTE(FirstFile) = FirstFile + 1 != 0LL;
  *((_BYTE *)this + 72) = (_BYTE)FirstFile;
  *((_BYTE *)this + 73) = (_BYTE)FirstFile;
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
}
