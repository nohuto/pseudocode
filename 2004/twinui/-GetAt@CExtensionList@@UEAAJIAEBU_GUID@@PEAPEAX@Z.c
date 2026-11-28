/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803F14C0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1803F2790 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18013AE1C (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // rbx
  int v7; // edi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v7 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v9,
      (__int64 *)(*((_QWORD *)this + 2) + 8LL * a2));
    v4 = v9;
    v7 = 0;
  }
  if ( v7 >= 0 )
    v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v4)(v4, a3, a4);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
