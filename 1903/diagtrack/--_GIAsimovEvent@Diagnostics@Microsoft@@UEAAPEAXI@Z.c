/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE3E0 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
