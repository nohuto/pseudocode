/*
 * XREFs of ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x1804BE3CC
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804BFBB4 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoDestItemsList::CheckForDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  signed int v4; // esi
  unsigned int i; // ebp
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+3Ch] [rbp-3Ch] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v10);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= v10 )
      break;
    v9 = 0LL;
    v6 = *((_QWORD *)this + 2);
    v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
    if ( v7(v6, i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0
      && (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v9 + 56LL))(
           v9,
           a2,
           805306368LL,
           &v11) >= 0 )
    {
      v4 = v11 == 0 ? 0x80004005 : 0;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  }
  return (unsigned int)v4;
}
