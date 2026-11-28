/*
 * XREFs of ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180046FB0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x180048244 (TBCContainsObject.c)
 *     AuxUlibInitialize @ 0x1800C4E28 (AuxUlibInitialize.c)
 *     AuxUlibIsDLLSynchronizationHeld @ 0x1800C9414 (AuxUlibIsDLLSynchronizationHeld.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall CShellExecute::_ShouldCreateBackgroundThread(CShellExecute *this)
{
  bool v1; // zf
  const WCHAR *v4; // rcx
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v6; // rbx
  __int64 v7; // rax
  BOOL SynchronizationHeld; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 15) == 0LL;
  SynchronizationHeld = 0;
  if ( !v1 || *((_QWORD *)this + 27) || (unsigned int)TBCContainsObject() )
    return 0;
  if ( (*((_DWORD *)this + 44) & 0x100) == 0 || *((_DWORD *)this + 46) )
  {
LABEL_14:
    if ( !AuxUlibInitialize() || !AuxUlibIsDLLSynchronizationHeld(&SynchronizationHeld) || !SynchronizationHeld )
      return 1;
  }
  else
  {
    v4 = &pszStart;
    if ( *((_QWORD *)this + 30) )
      v4 = (const WCHAR *)*((_QWORD *)this + 30);
    ExtensionW = PathFindExtensionW(v4);
    v6 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v6) )
    {
      v7 = -1LL;
      do
        v1 = v6[++v7] == 0;
      while ( !v1 );
      v6 += v7 + 1;
      if ( !*v6 )
        goto LABEL_14;
    }
  }
  return 0;
}
