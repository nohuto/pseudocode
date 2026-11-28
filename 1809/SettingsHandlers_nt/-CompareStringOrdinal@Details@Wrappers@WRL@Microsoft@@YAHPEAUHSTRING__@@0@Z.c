/*
 * XREFs of ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800F74B0
 * Callers:
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x18006040C (-IsMsaConnected@@YAJPEAH@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801DBE7C (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180094454 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
        Microsoft::WRL::Wrappers::Details *this,
        HSTRING a2,
        HSTRING a3)
{
  HRESULT v3; // eax
  INT32 result; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  v3 = WindowsCompareStringOrdinal((HSTRING)this, a2, &result);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    JUMPOUT(0x1800F74DELL);
  }
  return (unsigned int)result;
}
