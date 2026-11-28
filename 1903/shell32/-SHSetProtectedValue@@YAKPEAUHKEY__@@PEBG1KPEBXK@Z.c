/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800340C8
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180033E0C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x180034170 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800341B8 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180034238 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180034314 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 32);
  v8 = CShellProtectedRegLock::Init((CShellProtectedRegLock *)v10, a1, a3, a4);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
