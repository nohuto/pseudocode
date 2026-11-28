/*
 * XREFs of ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A670
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A8270 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        bool *a2)
{
  char *v2; // rdi
  bool v4; // bl

  v2 = (char *)this + 208;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  v4 = 0;
  *a2 = 0;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( dword_180393848 != 2 )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( dword_180393850 == 2 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2);
      v4 = HIBYTE(word_180393854) != 0;
    }
    *a2 = v4;
  }
  return 0LL;
}
