/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180087B5C
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180087CB8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18003BEC0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005F694 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180064450 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        __int64 a4)
{
  DWORD v5; // ebx
  DWORD FileSize; // eax
  __int64 result; // rax
  _BYTE *v9; // rax
  LPVOID *v10; // rdx
  __int64 v11; // rdx
  wil::details *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int LastErrorFailHr; // ebx
  wil *v16; // rcx
  LPVOID *v17; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h]
  LPVOID lpBuffer[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-38h]
  unsigned __int64 v22; // [rsp+58h] [rbp-30h]

  v19 = -2LL;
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
      v10 = lpBuffer;
      if ( v22 >= 0x10 )
        v10 = (LPVOID *)lpBuffer[0];
      if ( ReadFile(hFile, v10, v5, &NumberOfBytesRead, 0LL) )
      {
        if ( NumberOfBytesRead > v21 )
        {
          std::string::append(lpBuffer, NumberOfBytesRead - v21, 0LL);
        }
        else
        {
          v17 = lpBuffer;
          if ( v22 >= 0x10 )
            v17 = (LPVOID *)lpBuffer[0];
          v21 = NumberOfBytesRead;
          *((_BYTE *)v17 + NumberOfBytesRead) = 0;
        }
        std::string::operator=((_OWORD *)a4, (__int64)lpBuffer);
        std::string::_Tidy_deallocate((__int64)lpBuffer);
        result = 0LL;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v12, v11, v13, v14);
        std::string::_Tidy_deallocate((__int64)lpBuffer);
        result = LastErrorFailHr;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::ResultFromCaughtException(v16);
    }
  }
  else
  {
    v9 = (_BYTE *)a4;
    if ( *(_QWORD *)(a4 + 24) >= 0x10uLL )
      v9 = *(_BYTE **)a4;
    *(_QWORD *)(a4 + 16) = 0LL;
    *v9 = 0;
    return 0LL;
  }
  return result;
}
