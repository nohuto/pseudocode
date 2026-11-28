/*
 * XREFs of ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800A38D0
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1800A37E0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x180067B38 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A3BE4 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OptionallyExpandParent(CProperTreeHost *this, struct IShellItem *a2)
{
  struct IShellItem *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 427) && anonymous_namespace_::IsChildOfDataSource(a2, &CLSID_OtherUsersFolder) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
    if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, struct IShellItem **))(**((_QWORD **)this + 52)
                                                                                           + 144LL))(
           *((_QWORD *)this + 52),
           a2,
           4LL,
           &v4) >= 0
      && CProperTreeHost::_GetItemExpandedState(this, v4) )
    {
      v5 = 0LL;
      *((_BYTE *)this + 427) = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 52) + 144LL))(
             *((_QWORD *)this + 52),
             v4,
             5LL,
             &v5) >= 0 )
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 52) + 144LL))(
               *((_QWORD *)this + 52),
               v5,
               0LL,
               &v6) < 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 52) + 88LL))(
            *((_QWORD *)this + 52),
            v4,
            2LL,
            2LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  }
}
