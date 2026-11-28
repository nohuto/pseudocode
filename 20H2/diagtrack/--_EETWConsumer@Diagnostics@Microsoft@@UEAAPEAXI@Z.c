/*
 * XREFs of ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180225FA0
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180225F80 (--_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 *     ??_EETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z @ 0x180225F90 (--_EETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225910 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWConsumer *__fastcall Microsoft::Diagnostics::ETWConsumer::`vector deleting destructor'(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xDB0);
  return this;
}
