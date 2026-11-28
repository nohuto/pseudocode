/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180240280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18006A4AC (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
