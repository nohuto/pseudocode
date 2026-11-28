/*
 * XREFs of sub_1801C46A8 @ 0x1801C46A8
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 * Callees:
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C46A8(int a1, unsigned __int16 a2, int a3)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // rax
  HMODULE v4; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  v6 = a1;
  v7 = a2;
  if ( a3 )
    HIWORD(v7) |= 1u;
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))qword_1806DA7A0;
  if ( qword_1806DA7A0 )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  v4 = sub_1800CEB88();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(v4, "RtlNotifyFeatureUsage");
  qword_1806DA7A0 = (__int64)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  else
    return 3221225785LL;
}
