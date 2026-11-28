/*
 * XREFs of WPP_SF_h @ 0x1C0150034
 * Callers:
 *     RawInitializeAf @ 0x1C00E0820 (RawInitializeAf.c)
 *     RawCleanupAf @ 0x1C014FFD0 (RawCleanupAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_h(__int64 a1, unsigned __int16 a2, __int64 a3, __int16 a4)
{
  __int16 v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int16 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d9e029e4c0583e703e0e2dd0569272fe_Traceguids,
           a2,
           &v5,
           2LL,
           0LL);
}
