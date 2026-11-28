/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AFCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBF4 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
