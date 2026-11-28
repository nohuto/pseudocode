/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x18011F6F0
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x1800DB9DE (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6 @ 0x1801F2D9D (_DragViewEventSource--DragEnter_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180210487 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x1802104AB (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x1802104CF (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x1802104F3 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x180210517 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x18021053B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(RoVariant::OutRef *this, __int64 a2, bool a3)
{
  RoVariant *pOwner; // rbx
  IInspectable *pI; // rcx
  HRESULT hrState; // eax
  RoVariant v6; // [rsp+20h] [rbp-18h] BYREF

  pOwner = this->_pOwner;
  RoVariant::RoVariant(&v6, this->_pI, a3);
  pI = pOwner->_pI;
  pOwner->_pI = v6._pI;
  hrState = v6._hrState;
  v6._pI = pI;
  v6._hrState = pOwner->_hrState;
  pOwner->_hrState = hrState;
  RoVariant::~RoVariant(&v6);
}
