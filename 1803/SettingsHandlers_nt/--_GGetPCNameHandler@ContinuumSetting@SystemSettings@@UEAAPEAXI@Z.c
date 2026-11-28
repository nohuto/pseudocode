/*
 * XREFs of ??_GGetPCNameHandler@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801E46A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E4204 (--1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::GetPCNameHandler *__fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        char a2)
{
  SystemSettings::ContinuumSetting::GetPCNameHandler::~GetPCNameHandler((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
