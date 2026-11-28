/*
 * XREFs of WPP_SF_D_IPV4_D @ 0x1C0190738
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C018F0F0 (Ipv4pAddressInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C01901DC (Ipv4pUpdateDefaultGateway.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_D_IPV4_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, ...)
{
  int v6; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a4c598f711b1331852631e47ec433b7a_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
