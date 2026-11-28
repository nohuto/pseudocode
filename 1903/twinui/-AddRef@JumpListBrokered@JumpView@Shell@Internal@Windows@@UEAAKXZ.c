/*
 * XREFs of ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18002A3D0
 * Callers:
 *     ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x1800D27B0 (-AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ @ 0x1800D27C0 (-AddRef@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::AddRef(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
