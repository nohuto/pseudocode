/*
 * XREFs of _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x1801D97FF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D90CC (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ApplicationIdentityInfo::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(*(Microsoft::WRL::ComPtr<ApplicationIdentityInfo> **)(a2 + 104));
  }
}
