/*
 * XREFs of ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69CBEDC3
 * Callers:
 *     ?s_WndProc@CNotificationDispatcherBase@@CGJPAUHWND__@@IIJ@Z @ 0x69CBF210 (-s_WndProc@CNotificationDispatcherBase@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(int *this, int *a2)
{
  int v3; // esi
  int v4; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *a2;
  if ( *this != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v6);
    v4 = *this;
    *this = v3;
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return this;
}
