/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802AF1D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::RemoveClient(CCrossSlideGestureProvider *this, IGestureClient *pClient)
{
  DirectUI::Element *pAttachedElement; // r8
  unsigned int v3; // ebx
  DirectUI::Element *v5; // r9
  unsigned __int64 celemCapacity; // rax
  IGestureClient **v7; // rcx

  pAttachedElement = this->_pAttachedElement;
  v3 = 0;
  v5 = 0LL;
  if ( pAttachedElement )
  {
    celemCapacity = this->_rgCancelledPointers._celemCapacity;
    while ( 1 )
    {
      v7 = (IGestureClient **)(celemCapacity + 8LL * (_QWORD)v5);
      if ( *v7 == pClient )
        break;
      v5 = (DirectUI::Element *)((char *)v5 + 1);
      if ( v5 >= pAttachedElement )
        return (unsigned int)-2147319765;
    }
    if ( v5 < pAttachedElement )
    {
      if ( v5 != (DirectUI::Element *)((char *)&pAttachedElement[-1]._rootWindowForTheming + 7) )
      {
        memmove_0(v7, v7 + 1, 8 * ((char *)pAttachedElement - (char *)v5) - 8);
        pAttachedElement = this->_pAttachedElement;
      }
      this->_pAttachedElement = (DirectUI::Element *)((char *)pAttachedElement - 1);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
