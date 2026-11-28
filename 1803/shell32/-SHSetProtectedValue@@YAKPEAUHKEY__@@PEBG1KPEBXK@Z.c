/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800BBF7C
 * Callers:
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC030 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 * Callees:
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800BBDA8 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1800BBE1C (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800BBE84 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800BBF48 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  v8 = CShellProtectedRegLock::Init((HKEY *)v10, a1, a3);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
