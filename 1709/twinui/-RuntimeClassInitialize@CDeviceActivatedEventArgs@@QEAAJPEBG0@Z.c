/*
 * XREFs of ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180482360
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1801B7F20 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceActivatedEventArgs::RuntimeClassInitialize(
        CDeviceActivatedEventArgs *this,
        const wchar_t *pszDeviceInformationId,
        const wchar_t *pszVerb)
{
  __int64 result; // rax

  if ( pszDeviceInformationId )
    result = Windows::Internal::String::_InitializeHelper(&this->_strDeviceInformationId, pszDeviceInformationId);
  else
    result = 2147500035LL;
  if ( (int)result >= 0 )
  {
    if ( pszVerb )
      return Windows::Internal::String::_InitializeHelper(&this->_strVerb, pszVerb);
    else
      return 2147500035LL;
  }
  return result;
}
