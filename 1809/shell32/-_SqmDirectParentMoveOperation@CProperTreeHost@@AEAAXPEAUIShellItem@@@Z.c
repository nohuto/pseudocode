/*
 * XREFs of ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1803F8F24
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8B30 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_SqmDirectParentMoveOperation(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 71);
  if ( v2 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v4) >= 0
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v4,
           0x10000000LL,
           &v5) >= 0
      && !v5 )
    {
      WinSqmIncrementDWORD(0LL, 8284LL, 1LL);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  }
}
