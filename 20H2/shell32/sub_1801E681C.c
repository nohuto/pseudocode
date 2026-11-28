/*
 * XREFs of sub_1801E681C @ 0x1801E681C
 * Callers:
 *     sub_1801E6950 @ 0x1801E6950 (sub_1801E6950.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C4DBC @ 0x1800C4DBC (sub_1800C4DBC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F9D70 @ 0x1801F9D70 (sub_1801F9D70.c)
 */

__int64 __fastcall sub_1801E681C(__int64 a1, IUnknown *a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)a1, a2);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 60) = a3;
  sub_1800C4DBC(a1);
  *(_DWORD *)(a1 + 24) = 0;
  sub_1800DE7B0((__int64 *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_QWORD *)(a1 + 760) && *(_QWORD *)(a1 + 184) && (int)sub_1801F9D70(a1 - 456, &unk_18060E268, &v11) >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 760);
    v10 = 0LL;
    v12 = a4;
    (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 392LL))(v8, &stru_18060E278, &v10);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, IUnknown *, __int64 *, _DWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      *(_QWORD *)(a1 + 184),
      v10,
      a2,
      &v12,
      0);
    sub_1800444F8(&v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
