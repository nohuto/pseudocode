/*
 * XREFs of ??0CStatusBarPropertyStore@@AAE@PAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@@Z @ 0x698C373D
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698C3803 (-CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CStatusBarPropertyStore *__thiscall CStatusBarPropertyStore::CStatusBarPropertyStore(
        CStatusBarPropertyStore *this,
        struct IShellItem2 *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        struct IShellItemArray *a5,
        unsigned int a6,
        const struct _tagpropertykey *a7)
{
  CStatusBarPropertyStore *result; // eax

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CStatusBarPropertyStore::`vftable';
  *((_DWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem2 *), struct IShellItem2 *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  *((_DWORD *)this + 3) = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 16, a3);
  *((_DWORD *)this + 5) = a4;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 24, a5);
  *((_DWORD *)this + 7) = a6;
  result = this;
  qmemcpy((char *)this + 32, a7, 0x14u);
  return result;
}
