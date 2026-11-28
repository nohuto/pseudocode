/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x18025AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180098AD4 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  xmmword_180392850 = 0LL;
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&xmmword_180392820);
  if ( xmmword_1803927F0 )
  {
    CoTaskMemFree(xmmword_1803927F0);
    xmmword_1803927F0 = 0LL;
  }
  *(&xmmword_1803927F0 + 1) = 0LL;
  qword_180392800 = 0LL;
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
}
