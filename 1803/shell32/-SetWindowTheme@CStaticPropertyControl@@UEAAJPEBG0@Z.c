/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x180287160
 * Callers:
 *     ?SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z @ 0x1800F0D50 (-SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x1800A5140 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStaticPropertyControl::SetWindowTheme(HLOCAL *this, char *a2, char *a3)
{
  __int64 result; // rax
  HLOCAL v7; // rcx

  result = CPropertyControlBase::SetWindowTheme(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v7 = this[34];
    if ( v7 )
      return (*(__int64 (__fastcall **)(HLOCAL, char *, char *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
  }
  return result;
}
