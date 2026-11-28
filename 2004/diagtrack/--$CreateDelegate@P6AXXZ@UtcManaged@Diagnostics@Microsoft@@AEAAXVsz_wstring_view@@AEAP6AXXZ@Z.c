/*
 * XREFs of ??$CreateDelegate@P6AXXZ@UtcManaged@Diagnostics@Microsoft@@AEAAXVsz_wstring_view@@AEAP6AXXZ@Z @ 0x1801DD298
 * Callers:
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DEA28 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcManaged::CreateDelegate<void (*)(void)>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_QWORD *)qword_180382AC8;
  v5[0] = L"Microsoft.Utc.UtcManagedInterop";
  v5[1] = 31LL;
  v6 = *a2;
  v7 = *(_OWORD *)*(_QWORD *)(a1 + 328);
  return (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *, __int128 *, __int64))(v3 + 24))(
           qword_180382AC8,
           &v7,
           v5,
           &v6,
           a3);
}
