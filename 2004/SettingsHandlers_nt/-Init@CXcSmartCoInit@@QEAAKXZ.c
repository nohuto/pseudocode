/*
 * XREFs of ?Init@CXcSmartCoInit@@QEAAKXZ @ 0x180201454
 * Callers:
 *     WpParseProfileXml @ 0x180203298 (WpParseProfileXml.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CXcSmartCoInit::Init(CXcSmartCoInit *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // r9d

  v2 = CoInitializeEx(0LL, 0);
  v3 = v2;
  if ( (v2 & 0x1FFF0000) == 0x70000 )
    v3 = (unsigned __int16)v2;
  if ( v2 >= 0 )
    v3 = 0;
  if ( v3 )
  {
    if ( v3 == -2147417850 )
      return 0;
  }
  else
  {
    *(_DWORD *)this = 1;
  }
  return v3;
}
