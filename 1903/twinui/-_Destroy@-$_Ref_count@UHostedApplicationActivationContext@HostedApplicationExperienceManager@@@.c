/*
 * XREFs of ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801395C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180134A5C (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Destroy(
        std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext> *this)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(Ptr, 1);
}
