/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180205B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x278);
  return this;
}
