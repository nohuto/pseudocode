/*
 * XREFs of std::unique_ptr__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData_std::default_delete__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData___::_unique_ptr__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData_std::default_delete__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData___ @ 0x1800474E8
 * Callers:
 *     _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$1 @ 0x18004A16C (_Microsoft--Diagnostics--OsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData_std::default_delete__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData___::_unique_ptr__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData_std::default_delete__Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_84_::AbnormalShutdownData___(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0xF8);
}
