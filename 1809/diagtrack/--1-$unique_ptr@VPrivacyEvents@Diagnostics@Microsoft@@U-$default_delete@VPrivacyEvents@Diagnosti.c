/*
 * XREFs of ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180097F94
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x180097C57 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800980F8 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::PrivacyEvents>::~unique_ptr<Microsoft::Diagnostics::PrivacyEvents>(
        Microsoft::Diagnostics::PrivacyEvents **a1)
{
  Microsoft::Diagnostics::PrivacyEvents *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x88);
  }
}
