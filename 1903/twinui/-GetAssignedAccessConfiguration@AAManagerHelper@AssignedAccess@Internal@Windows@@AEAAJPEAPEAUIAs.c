/*
 * XREFs of ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x180401940
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1804019B0 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180401AA8 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        Windows::Internal::AssignedAccess::IAssignedAccessConfiguration **aaConfiguration)
{
  int m_hrActiveAAManager; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *aaConfiguration = 0LL;
  m_hrActiveAAManager = this->m_hrActiveAAManager;
  if ( m_hrActiveAAManager )
  {
    if ( m_hrActiveAAManager != -2147221164 )
    {
      if ( m_hrActiveAAManager >= 0 )
        return (unsigned int)m_hrActiveAAManager;
      v3 = 161;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        m_hrActiveAAManager);
      return (unsigned int)m_hrActiveAAManager;
    }
  }
  else
  {
    m_hrActiveAAManager = ((__int64 (__fastcall *)(Windows::Internal::AssignedAccess::IAssignedAccessManager *))this->m_aaManager.m_ptr->get_AssignedAccessConfiguration)(this->m_aaManager.m_ptr);
    if ( m_hrActiveAAManager < 0 )
    {
      v3 = 163;
      goto LABEL_5;
    }
  }
  return 0LL;
}
