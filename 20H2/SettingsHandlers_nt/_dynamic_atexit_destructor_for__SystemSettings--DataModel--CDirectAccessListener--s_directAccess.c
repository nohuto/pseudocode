/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x18025ED40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180099FA4 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  xmmword_1803989C0 = 0LL;
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)&xmmword_180398990);
  if ( xmmword_180398960 )
  {
    CoTaskMemFree(xmmword_180398960);
    xmmword_180398960 = 0LL;
  }
  *(&xmmword_180398960 + 1) = 0LL;
  qword_180398970 = 0LL;
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
}
