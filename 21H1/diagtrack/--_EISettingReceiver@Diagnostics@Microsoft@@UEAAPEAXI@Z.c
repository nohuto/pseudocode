/*
 * XREFs of ??_EISettingReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180176E70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::ISettingReceiver::`vector deleting destructor'(
        Microsoft::Diagnostics::ISettingReceiver *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
