/*
 * XREFs of _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_____&_unsigned_short_(&)[66]_unsigned_short_(&)[128]_unsigned_short_(&)[65]_unsigned_long_&_unsigned_long_&_IInspectable___&__::_1_::dtor$0 @ 0x18018D365
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801555E8 (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______unsigned_short_____66__unsigned_short_____128__unsigned_short_____65__unsigned_long___unsigned_long___IInspectable______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
             *(__int64 **)(a2 + 128),
             (volatile int *)a2);
  }
  return result;
}
