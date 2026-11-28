/*
 * XREFs of ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B4D20
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x18002E060 (--_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 *     ??_EETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z @ 0x18002E070 (--_EETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B452C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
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
    operator delete(this);
  return this;
}
