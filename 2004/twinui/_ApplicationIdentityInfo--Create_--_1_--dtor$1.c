/*
 * XREFs of _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x1800D6F73
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18016E8A0 (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ApplicationIdentityInfo::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(*(_QWORD *)(a2 + 112));
  }
  return result;
}
