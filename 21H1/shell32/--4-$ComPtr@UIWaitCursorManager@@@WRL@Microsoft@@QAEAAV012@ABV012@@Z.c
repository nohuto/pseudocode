/*
 * XREFs of ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698FB5D2
 * Callers:
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=(int *this, int *a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  v4 = *a2;
  if ( *this != *a2 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v3 = *this;
    }
    v6 = v3;
    *this = v4;
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v6);
  }
  return this;
}
