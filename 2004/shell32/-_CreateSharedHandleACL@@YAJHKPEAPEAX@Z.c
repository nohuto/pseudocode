/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800D7C60
 * Callers:
 *     _CreateNamedMutex @ 0x1800D7BCC (_CreateNamedMutex.c)
 * Callees:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800D7D14 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x1800D7E04 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x18050DEB4 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, unsigned int a2, void **a3)
{
  void **v3; // rdi
  unsigned int v4; // edx
  int SharedHandleACLWorker; // ebx
  const unsigned __int16 *v7; // rcx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v7 = L"AU";
    return (unsigned int)_CreateSharedHandleACLWorker(v7, a2, a3);
  }
  if ( !CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
  {
    SharedHandleACLWorker = -2147467259;
    goto LABEL_11;
  }
  SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem);
  if ( SharedHandleACLWorker < 0 )
  {
LABEL_11:
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      return (unsigned int)SharedHandleACLWorker;
    a3 = v3;
    v7 = L"SY";
    return (unsigned int)_CreateSharedHandleACLWorker(v7, a2, a3);
  }
  SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v4, v3);
  LocalFree(hMem);
  return (unsigned int)SharedHandleACLWorker;
}
