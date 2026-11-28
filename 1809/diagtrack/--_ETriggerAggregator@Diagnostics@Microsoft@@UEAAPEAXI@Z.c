/*
 * XREFs of ??_ETriggerAggregator@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801C9780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C95BC (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::TriggerAggregator::`vector deleting destructor'(
        Microsoft::Diagnostics::TriggerAggregator *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x518);
  return this;
}
