/*
 * XREFs of sub_180350B40 @ 0x180350B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180350B40(__int64 a1, _QWORD *a2)
{
  const wchar_t *v4; // rdx

  *a2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1) )
  {
    v4 = L"Drive.Fixed";
    return sub_18008C458(&xmmword_1805F5428, (__int64)v4, (__int64)&xmmword_1805F52E0, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1) )
  {
    v4 = L"Drive.Floppy";
    return sub_18008C458(&xmmword_1805F5428, (__int64)v4, (__int64)&xmmword_1805F52E0, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    v4 = L"Drive.CDROM";
    return sub_18008C458(&xmmword_1805F5428, (__int64)v4, (__int64)&xmmword_1805F52E0, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 456LL))(a1) )
  {
    v4 = L"Drive.Removable";
    return sub_18008C458(&xmmword_1805F5428, (__int64)v4, (__int64)&xmmword_1805F52E0, a2);
  }
  return 2147500037LL;
}
