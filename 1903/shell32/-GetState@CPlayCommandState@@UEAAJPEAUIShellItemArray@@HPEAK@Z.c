/*
 * XREFs of ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180236E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x18023A4A4 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z @ 0x18023BE14 (-_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z.c)
 */

__int64 __fastcall CPlayCommandState::GetState(
        struct IPropertyBag **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+40h] [rbp+8h] BYREF

  result = _GetMediaTypeFlags(this[3], (enum WALK_CB_FLAGS *)&v9);
  if ( (int)result >= 0 )
    return _CanPlay(*(this - 1), a2, v8, a4, v9 | 8u);
  return result;
}
