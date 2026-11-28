/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180183A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801836E4 (--1CTpRequestMessage@@UEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
