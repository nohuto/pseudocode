/*
 * XREFs of ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18051CAA0
 * Callers:
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18051D190 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C71C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::GetValidHotItem(HWND *this, int a2, int a3)
{
  int v3; // ebx
  __int64 ButtonCmd; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+29h] [rbp-2Fh]

  v3 = a3;
  if ( a3 == -2 )
    v3 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  while ( v3 >= 0 && SendMessageW(this[2], 0x417u, v3, (LPARAM)&lParam) )
  {
    ButtonCmd = (unsigned int)GetButtonCmd(this[2], v3);
    if ( (v9 & 4) != 0
      && (v10 & 1) == 0
      && (v9 & 8) == 0
      && (((*((__int64 (__fastcall **)(HWND *, __int64))*this + 15))(this, ButtonCmd) & 0x400) == 0
       || ((_DWORD)this[5][84] & 0x200000) != 0) )
    {
      return (unsigned int)v3;
    }
    v3 += a2;
  }
  return 0xFFFFFFFFLL;
}
