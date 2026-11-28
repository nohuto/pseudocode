/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003C350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v3)(_QWORD, IID *, void **); // rdi
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  HRESULT v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, IID *, void **))*((_QWORD *)this + 14);
  if ( v3 )
  {
    v7 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v3;
    v10 = 0LL;
    v8 = (*v7)(v3, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v10 + 32LL))(v10, riid, ppv);
      if ( v8 == -2147467262 )
      {
        v8 = QISearch(this, &stru_1804E7040, riid, ppv);
        if ( v8 == -2147467262 )
          v8 = (**v3)(v3, riid, ppv);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_1804E7040, riid, ppv);
  }
  return (unsigned int)v8;
}
