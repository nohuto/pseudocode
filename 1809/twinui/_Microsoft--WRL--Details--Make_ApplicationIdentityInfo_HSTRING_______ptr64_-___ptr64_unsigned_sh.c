/*
 * XREFs of _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_(&___ptr64)[128]_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64_unsigned_long_&___ptr64_IInspectable_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18016EFF5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18013667C (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_____ptr64_unsigned_short______ptr64__66__unsigned_short______ptr64__128__unsigned_short______ptr64__65__unsigned_long_____ptr64_unsigned_long_____ptr64_IInspectable_____ptr64_____ptr64__::_1_::dtor_0(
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
