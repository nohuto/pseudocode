/*
 * XREFs of sub_1800CBDDC @ 0x1800CBDDC
 * Callers:
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CBDDC(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)(a1 + 904);
  v3 = *(_QWORD *)(a1 + 904);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *(unsigned int *)(a1 + 912));
    *(_DWORD *)(a1 + 912) = 0;
    sub_1800444F8(v1);
  }
  return sub_1800DE7B0(a1 + 1088);
}
