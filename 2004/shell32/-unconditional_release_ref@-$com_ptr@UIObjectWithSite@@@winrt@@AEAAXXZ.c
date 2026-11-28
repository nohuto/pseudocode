/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UIObjectWithSite@@@winrt@@AEAAXXZ @ 0x1801E0C54
 * Callers:
 *     ??1?$com_ptr@UIObjectWithSite@@@winrt@@QEAA@XZ @ 0x1801DBF04 (--1-$com_ptr@UIObjectWithSite@@@winrt@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::com_ptr<IObjectWithSite>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
