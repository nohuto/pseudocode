/*
 * XREFs of _anonymous_namespace_::queryLockdownMode @ 0x18001E740
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x18001E714 (IsStartScreenFilterEnabled.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001E80C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001E854 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ??1CImpersonationToken@mslib@@QEAA@XZ @ 0x18001E874 (--1CImpersonationToken@mslib@@QEAA@XZ.c)
 *     IsUserAssignedAccessSingleApp @ 0x18001E8A4 (IsUserAssignedAccessSingleApp.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E9BC (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     _anonymous_namespace_::isAdministrator @ 0x180461A84 (_anonymous_namespace_--isAdministrator.c)
 */

__int64 __fastcall anonymous_namespace_::queryLockdownMode(_LOCKDOWN_FEATURE Feature, void *TokenHandle)
{
  HANDLE CurrentProcess; // rax
  void *hToken; // rdi
  HKEY__ *v4; // rdx
  unsigned int v5; // r9d
  int v6; // ebx
  unsigned int v7; // ebx
  ATL::CRegKey v9; // [rsp+20h] [rbp-20h] BYREF
  mslib::CProcessToken processToken; // [rsp+58h] [rbp+18h] BYREF
  mslib::CImpersonationToken impersonatedToken; // [rsp+60h] [rbp+20h] BYREF

  processToken._hToken = 0LL;
  impersonatedToken._hToken = 0LL;
  if ( IsUserOOBEOrCredentialReset() )
  {
    v7 = 1;
  }
  else
  {
    if ( processToken._hToken )
    {
      SetLastError(0x4DFu);
      goto LABEL_6;
    }
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 0x20028u, &processToken._hToken) )
    {
LABEL_6:
      v7 = 0;
      goto LABEL_7;
    }
    hToken = processToken._hToken;
    if ( IsUserAssignedAccessSingleApp(processToken._hToken) )
    {
      v7 = 2;
    }
    else
    {
      memset(&v9, 0, sizeof(v9));
      v6 = ATL::CRegKey::Open(&v9, v4, L"Software\\CLASSES\\CLSID\\{ABB3FBAD-CFBB-41C6-8CD2-72F52EA60ADB}", v5);
      ATL::CRegKey::Close(&v9);
      if ( v6 )
        goto LABEL_6;
      if ( anonymous_namespace_::isAdministrator(hToken) )
        v7 = 4;
      else
        v7 = 3;
    }
  }
LABEL_7:
  mslib::CImpersonationToken::~CImpersonationToken(&impersonatedToken);
  if ( processToken._hToken )
    CloseHandle(processToken._hToken);
  return v7;
}
