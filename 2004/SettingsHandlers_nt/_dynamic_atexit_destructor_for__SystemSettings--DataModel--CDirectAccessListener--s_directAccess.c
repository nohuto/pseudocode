/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x18025C520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x18009A444 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  xmmword_180393890 = 0LL;
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&xmmword_180393860);
  if ( xmmword_180393830 )
  {
    CoTaskMemFree(xmmword_180393830);
    xmmword_180393830 = 0LL;
  }
  *(&xmmword_180393830 + 1) = 0LL;
  qword_180393840 = 0LL;
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
}
