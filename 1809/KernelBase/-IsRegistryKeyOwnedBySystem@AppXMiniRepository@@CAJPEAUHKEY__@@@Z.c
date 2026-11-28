/*
 * XREFs of ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800E8274
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800E6964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800E64D0 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 */

__int64 __fastcall AppXMiniRepository::IsRegistryKeyOwnedBySystem(HKEY hKey)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG v6; // ecx
  const char *v7; // r9
  ULONG v9; // r14d
  UCHAR v10; // di
  int v11; // eax
  int IsKeyOwnedByUser; // eax
  unsigned int v13; // ebx
  bool v14; // [rsp+20h] [rbp-39h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = &off_180109278;
  v2 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    v5 = 0LL;
    if ( *((_DWORD *)v1 + 2) )
      break;
LABEL_5:
    v2 = (unsigned int)(v2 + 1);
    ++v4;
    v1 += 3;
    if ( (unsigned int)v2 >= 0xD )
      goto LABEL_6;
  }
  while ( *((_DWORD *)*v1 + 2 * v5 + 1) != 22 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= *((_DWORD *)v1 + 2) )
      goto LABEL_5;
  }
  v9 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v4 + 1) + 8 * v5);
  if ( (unsigned int)v2 > 8 )
  {
    if ( (_DWORD)v2 != 9 && ((_DWORD)v2 == 10 || (_DWORD)v2 == 11) )
    {
LABEL_13:
      v10 = 2;
      goto LABEL_18;
    }
  }
  else if ( (_DWORD)v2 != 8 && (unsigned int)v2 > 4 )
  {
    if ( (_DWORD)v2 == 6 )
    {
LABEL_6:
      v6 = 87;
LABEL_7:
      RtlSetLastWin32Error(v6);
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x531,
               (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
               v7);
    }
    goto LABEL_13;
  }
  v10 = 1;
LABEL_18:
  if ( RtlLengthRequiredSid(v10) > 0x44 )
  {
    v6 = 122;
    goto LABEL_7;
  }
  v11 = RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v2, v10);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x531,
             (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
             v7);
  }
  switch ( (_DWORD)v2 )
  {
    case 5:
      *RtlSubAuthoritySid(Sid, 0) = 32;
      break;
    case 7:
      *RtlSubAuthoritySid(Sid, 0) = 64;
      break;
    case 9:
      *RtlSubAuthoritySid(Sid, 0) = 65;
      break;
    case 0xA:
      *RtlSubAuthoritySid(Sid, 0) = 2;
      break;
    case 0xB:
      *RtlSubAuthoritySid(Sid, 0) = 3;
      break;
  }
  *RtlSubAuthoritySid(Sid, (unsigned int)v10 - 1) = v9;
  IsKeyOwnedByUser = Common::RegistryKey::IsKeyOwnedByUser(hKey, Sid, &v14);
  v13 = IsKeyOwnedByUser;
  if ( IsKeyOwnedByUser >= 0 )
    return !v14 ? 0x8007064A : 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x535,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)IsKeyOwnedByUser);
  return v13;
}
