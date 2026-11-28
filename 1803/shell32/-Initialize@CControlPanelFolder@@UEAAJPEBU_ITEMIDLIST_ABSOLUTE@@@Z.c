/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003C2B0
 * Callers:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BD0E4 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const ITEMIDLIST *a2)
{
  LPITEMIDLIST v4; // r8
  __int64 result; // rax

  CoTaskMemFree(this[8]);
  v4 = 0LL;
  this[8] = 0LL;
  if ( a2 )
  {
    v4 = ILClone(a2);
    result = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  this[8] = v4;
  return result;
}
