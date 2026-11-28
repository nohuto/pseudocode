/*
 * XREFs of ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x18009A444
 * Callers:
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x18009A35C (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18009A7D0 (-GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspe.c)
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18009A990 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7C50 (--_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A7D00 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData_::_1_::dtor$0 @ 0x180247192 (_SystemSettings--DataModel--CDirectAccessListener--GetMultisiteData_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue_::_1_::dtor$1 @ 0x1802471C8 (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--SetValue_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x18025C520 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccess.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  v3 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
    v3 = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
