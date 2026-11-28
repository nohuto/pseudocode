/*
 * XREFs of _CreateNamedMutex @ 0x18002FC18
 * Callers:
 *     SHCreateSharedMutex @ 0x18002FAF8 (SHCreateSharedMutex.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18002FB5C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 * Callees:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x18002FCAC (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 */

HANDLE __fastcall CreateNamedMutex(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HANDLE v3; // rbx
  int v5; // eax
  unsigned int v6; // edx
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  MutexAttributes.nLength = 24;
  MutexAttributes.lpSecurityDescriptor = 0LL;
  MutexAttributes.bInheritHandle = 0;
  v5 = StrCmpNICW(a3, L"Global\\", 7);
  if ( _CreateSharedHandleACL(v5 == 0, v6, &MutexAttributes.lpSecurityDescriptor) >= 0 )
  {
    v3 = CreateMutexExW(&MutexAttributes, a3, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v3;
}
