/*
 * XREFs of ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x1801AF61C
 * Callers:
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x1801AF2B0 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 * Callees:
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x1801AF484 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  CharmsBarStyleFlyoutExperienceManager *result; // rax

  CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(this, 82, 83);
  *(_QWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  result = this;
  *((_QWORD *)this + 59) = 0LL;
  return result;
}
