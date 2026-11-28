/*
 * XREFs of CreateSecurityAttributes @ 0x18000438C
 * Callers:
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 * Callees:
 *     GetStringSecurityDescriptor @ 0x180004404 (GetStringSecurityDescriptor.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CreateSecurityAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int LastError; // ebx
  const char *v7; // r9
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCWSTR StringSecurityDescriptor; // [rsp+48h] [rbp+20h] BYREF

  *(_DWORD *)(a4 + 16) = 0;
  StringSecurityDescriptor = 0LL;
  *(_DWORD *)a4 = 24;
  v5 = GetStringSecurityDescriptor(a1, a2, a3, &StringSecurityDescriptor);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2FF,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v5,
      v9);
  }
  else if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
              StringSecurityDescriptor,
              1u,
              (PSECURITY_DESCRIPTOR *)(a4 + 8),
              0LL) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x303,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                  v7);
  }
  Common::GlobalHeap::Free((PVOID)StringSecurityDescriptor);
  return LastError;
}
