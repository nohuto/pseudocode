/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x180120510
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x1800E1FFA (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6 @ 0x1801F18BD (_DragViewEventSource--DragEnter_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x18021BB77 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x18021BB9B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x18021BBBF (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x18021BBE3 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x18021BC07 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x18021BC2B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180090848 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180090D24 (--1RoVariant@@QEAA@XZ.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  int v3; // eax
  struct IInspectableVtbl *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&v4, this[1]);
  lpVtbl = v1->lpVtbl;
  v1->lpVtbl = v4;
  v3 = v5;
  v4 = lpVtbl;
  v5 = (int)v1[1].lpVtbl;
  LODWORD(v1[1].lpVtbl) = v3;
  RoVariant::~RoVariant((RoVariant *)&v4);
}
