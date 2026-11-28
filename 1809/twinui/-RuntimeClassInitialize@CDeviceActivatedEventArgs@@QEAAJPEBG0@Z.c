/*
 * XREFs of ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180408C8C
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x180150374 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceActivatedEventArgs::RuntimeClassInitialize(HSTRING *this, const WCHAR *a2, const WCHAR *a3)
{
  __int64 result; // rax

  if ( a2 )
    result = Windows::Internal::String::_InitializeHelper(this + 30, a2);
  else
    result = 2147500035LL;
  if ( (int)result >= 0 )
  {
    if ( a3 )
      return Windows::Internal::String::_InitializeHelper(this + 31, a3);
    else
      return 2147500035LL;
  }
  return result;
}
