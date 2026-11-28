/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800904E8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     AuxUlibInitialize @ 0x18004C618 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x18005083C (AuxUlibIsDLLSynchronizationHeld.c)
 *     TBCContainsObject @ 0x18008F5AC (TBCContainsObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this, __int64 a2)
{
  char v3; // bl
  const WCHAR *v4; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v6; // rdi
  __int64 v7; // rcx
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  SynchronizationHeld = 0;
  if ( *((_QWORD *)this + 16) || *((_QWORD *)this + 28) || (unsigned int)TBCContainsObject((__int64)this, a2) )
    return 0;
  if ( (*((_DWORD *)this + 46) & 0x100) != 0 && !*((_DWORD *)this + 48) )
  {
    v4 = &pszStart;
    if ( *((_QWORD *)this + 31) )
      v4 = (const WCHAR *)*((_QWORD *)this + 31);
    ExtensionW = PathFindExtensionW(v4);
    v6 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v6) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      v6 += v7 + 1;
      if ( !*v6 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( AuxUlibInitialize() && AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) )
    return !SynchronizationHeld;
  return v3;
}
