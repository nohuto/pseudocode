/*
 * XREFs of ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18027EF50
 * Callers:
 *     SHChangeNotifyRegister @ 0x1800613D0 (SHChangeNotifyRegister.c)
 * Callees:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028042C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

unsigned int __fastcall CChangeRouterProxy::RegisterRogue(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        const struct _SHChangeNotifyEntry *a6)
{
  unsigned int result; // eax
  __int64 v11; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *pidl; // rbx
  BOOL fRecursive; // edi
  volatile signed __int32 *ID; // rax

  result = 0;
  if ( (a3 & 0x8000) != 0 )
  {
    v11 = a5;
    if ( a5 > 0 )
    {
      do
      {
        pidl = (const struct _ITEMIDLIST_ABSOLUTE *)a6->pidl;
        fRecursive = a6->fRecursive;
        ID = (volatile signed __int32 *)Global_WindowsStorage_ulNextID(a1);
        result = CChangeRouterProxy::s_SendRogueRegistration(
                   a1,
                   a2,
                   _InterlockedIncrement(ID),
                   a3,
                   a4,
                   fRecursive,
                   pidl);
        ++a6;
        --v11;
      }
      while ( v11 );
    }
  }
  return result;
}
