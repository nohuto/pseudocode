/*
 * XREFs of ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008E9EC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x18008E6AF (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008EB50 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::PrivacyEvents>::~unique_ptr<Microsoft::Diagnostics::PrivacyEvents>(
        Microsoft::Diagnostics::PrivacyEvents **a1)
{
  Microsoft::Diagnostics::PrivacyEvents *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(*a1);
    operator delete(v1);
  }
}
