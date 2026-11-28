/*
 * XREFs of ?Release@CPublishedMessage@@UEAAKXZ @ 0x180469F60
 * Callers:
 *     ?Release@CPublishedMessage@@W7EAAKXZ @ 0x180122CC0 (-Release@CPublishedMessage@@W7EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBA@EAAKXZ @ 0x180122CD0 (-Release@CPublishedMessage@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBI@EAAKXZ @ 0x180122CE0 (-Release@CPublishedMessage@@WBI@EAAKXZ.c)
 *     CPublishedMessage_CreateInstance @ 0x18046E718 (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180467778 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedMessage::Release(CPublishedMessage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CPublishedMessage::`vector deleting destructor'(this, 1);
  return v1;
}
