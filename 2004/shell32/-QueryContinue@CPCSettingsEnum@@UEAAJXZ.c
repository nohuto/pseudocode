/*
 * XREFs of ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x180270450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180106120 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x1802412EC (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::QueryContinue(CPCSettingsEnum *this)
{
  unsigned __int8 v2; // bl
  struct IUnknown *v3; // rcx

  v2 = 0;
  if ( (unsigned int)IsOS_OS_ANYSERVER() || GetTickCount() - *((_DWORD *)this + 12) <= 0x1388 )
  {
    v3 = (struct IUnknown *)*((_QWORD *)this + 4);
    if ( v3 )
      return (unsigned int)QueryContinueOnSite(v3) != 0;
  }
  else
  {
    return 1;
  }
  return v2;
}
