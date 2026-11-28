/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x1804C51D0
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ @ 0x180136FF0 (-Release@CEnumNewItemSubCommands@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA614 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x1804C25D0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CEnumNewItemSubCommands::`vector deleting destructor'(this, 1);
  return v1;
}
