/*
 * XREFs of ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18008873C
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800885DC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x18041B230 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::_GetSelectedItem(CProperTreeHost *this, struct IShellItem **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *((_QWORD *)this + 52);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
  v5 = v4(v3, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, 0LL, a2);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
  return (unsigned int)v5;
}
