/*
 * XREFs of ??_G?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MAEPAXI@Z @ 0x69AA7510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CItemIDFactory<PUBITEMID,427165698>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(lpMem);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
