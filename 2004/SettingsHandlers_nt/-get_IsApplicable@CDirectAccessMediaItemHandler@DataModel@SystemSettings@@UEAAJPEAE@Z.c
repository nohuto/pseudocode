/*
 * XREFs of ?get_IsApplicable@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009D250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        unsigned __int8 *a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  *a2 = byte_180393828;
  return 0LL;
}
