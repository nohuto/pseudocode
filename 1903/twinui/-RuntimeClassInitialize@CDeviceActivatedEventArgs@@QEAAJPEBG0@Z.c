/*
 * XREFs of ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180423A9C
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x18016BF24 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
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
