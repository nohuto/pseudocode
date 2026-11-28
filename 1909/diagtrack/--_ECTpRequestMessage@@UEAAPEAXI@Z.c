/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1801E31E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801E2E94 (--1CTpRequestMessage@@UEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
