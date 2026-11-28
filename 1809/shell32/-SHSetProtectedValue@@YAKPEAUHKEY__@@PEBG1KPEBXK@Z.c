/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4620
 * Callers:
 *     SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x18011BD90 (SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800B46E0 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800B4728 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800B47A8 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1800B4884 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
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
