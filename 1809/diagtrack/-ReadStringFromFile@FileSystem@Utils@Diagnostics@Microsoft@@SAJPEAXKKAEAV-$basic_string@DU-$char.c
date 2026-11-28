/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800742B0
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18007440C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003A938 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005890C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180069190 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        __int64 **a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  __int64 result; // rax
  LPVOID *v9; // rdx
  __int64 v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int LastErrorFailHr; // ebx
  wil *v15; // rcx
  LPVOID *v16; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  LPVOID lpBuffer[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-38h]
  unsigned __int64 v21; // [rsp+58h] [rbp-30h]

  v18 = -2LL;
  v5 = a3;
  if ( a3 != -1 )
    goto LABEL_18;
  FileSize = GetFileSize(hFile, 0LL);
  v5 = FileSize;
  if ( FileSize == -1 )
    return 2147942413LL;
  if ( FileSize )
  {
LABEL_18:
    try
    {
      std::string::string(lpBuffer, v5, 0LL);
      v9 = lpBuffer;
      if ( v21 >= 0x10 )
        v9 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
      {
        if ( NumberOfBytesRead > v20 )
        {
          std::string::append(lpBuffer, NumberOfBytesRead - v20, 0LL);
        }
        else
        {
          v20 = NumberOfBytesRead;
          v16 = lpBuffer;
          if ( v21 >= 0x10 )
            v16 = (LPVOID *)lpBuffer[0];
          *((_BYTE *)v16 + NumberOfBytesRead) = 0;
        }
        std::string::operator=(a4, (__int64)lpBuffer);
        std::string::_Tidy_deallocate((__int64)lpBuffer);
        result = 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v11, v10, v12, v13);
        std::string::_Tidy_deallocate((__int64)lpBuffer);
        result = LastErrorFailHr;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v15);
    }
  }
  else
  {
    a4[2] = 0LL;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      a4 = (__int64 **)*a4;
    *(_BYTE *)a4 = 0;
    return 0LL;
  }
  return result;
}
