/*
 * XREFs of ??0CFSItemResources@@QAE@KKW4FSITEMRESOURCEFLAGS@@_KK@Z @ 0x69C119FF
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D (-CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CFSItemResources::CFSItemResources(_DWORD *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _DWORD *result; // eax

  this[4] = a2;
  this[7] = a3;
  this[8] = a3;
  this[9] = a4;
  this[10] = a7;
  this[12] = a5;
  *this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  this[13] = a6;
  result = this;
  this[1] = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  this[2] = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  this[3] = 1;
  this[5] = 0;
  this[6] = 0;
  this[20] = 0;
  this[21] = 0;
  this[22] = 0;
  this[23] = 0;
  this[24] = 0;
  this[25] = 0;
  return result;
}
