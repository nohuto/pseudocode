/*
 * XREFs of ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QAE@W4ActionProperties@1@PBG@Z @ 0x69A3AD1D
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

char *__thiscall FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        char *this,
        int a2,
        unsigned __int16 *a3)
{
  char *v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v4 = this + 8;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  this[176] = 0;
  *(_WORD *)v4 = 0;
  *(_DWORD *)this = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  *((_DWORD *)this + 1) = a2;
  if ( a3 )
    StringCchCopyW(80, v4, a3, v6, savedregs);
  return this;
}
