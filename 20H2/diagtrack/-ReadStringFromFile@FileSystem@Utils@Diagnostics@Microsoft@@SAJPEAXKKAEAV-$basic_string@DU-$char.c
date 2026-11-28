/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180061EE4
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180062204 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B9D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180061CF8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800622DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180146D7C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        __int64 a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  wil *v8; // rcx
  LPVOID *v9; // rdx
  wil::details *v10; // rcx
  unsigned int LastErrorFailHr; // ebx
  __int64 result; // rax
  _BYTE *v13; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-48h] BYREF
  LPVOID lpBuffer[4]; // [rsp+38h] [rbp-40h] BYREF

  try
  {
    v5 = a3;
    if ( a3 != -1 )
      goto LABEL_5;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return 2147942413LL;
    if ( !FileSize )
    {
      v13 = (_BYTE *)a4;
      if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
        v13 = *(_BYTE **)a4;
      *(_QWORD *)(a4 + 16) = 0LL;
      *v13 = 0;
      result = 0LL;
    }
    else
    {
LABEL_5:
      std::string::string(lpBuffer, v5, 0LL, a4);
      v9 = lpBuffer;
      if ( lpBuffer[3] >= (LPVOID)0x10 )
        v9 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
      {
        std::string::resize(lpBuffer, NumberOfBytesRead);
        std::string::operator=((_OWORD *)a4, (__int64)lpBuffer);
        std::string::_Tidy_deallocate((char **)lpBuffer);
        result = 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
        std::string::_Tidy_deallocate((char **)lpBuffer);
        result = LastErrorFailHr;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v8);
  }
  return result;
}
