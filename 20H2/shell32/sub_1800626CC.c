/*
 * XREFs of sub_1800626CC @ 0x1800626CC
 * Callers:
 *     sub_180062610 @ 0x180062610 (sub_180062610.c)
 *     sub_1801EA700 @ 0x1801EA700 (sub_1801EA700.c)
 *     sub_180246BE4 @ 0x180246BE4 (sub_180246BE4.c)
 *     sub_180279DEC @ 0x180279DEC (sub_180279DEC.c)
 *     sub_1802B3718 @ 0x1802B3718 (sub_1802B3718.c)
 *     sub_1802BB8E4 @ 0x1802BB8E4 (sub_1802BB8E4.c)
 *     sub_1802EC440 @ 0x1802EC440 (sub_1802EC440.c)
 *     sub_1803160AC @ 0x1803160AC (sub_1803160AC.c)
 *     sub_180345E10 @ 0x180345E10 (sub_180345E10.c)
 *     sub_180345EA0 @ 0x180345EA0 (sub_180345EA0.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_1803B5C78 @ 0x1803B5C78 (sub_1803B5C78.c)
 *     sub_18041C59C @ 0x18041C59C (sub_18041C59C.c)
 *     sub_18041F720 @ 0x18041F720 (sub_18041F720.c)
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 *     sub_180426470 @ 0x180426470 (sub_180426470.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 *     sub_1804A9100 @ 0x1804A9100 (sub_1804A9100.c)
 *     sub_1804A91D0 @ 0x1804A91D0 (sub_1804A91D0.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 *     sub_1804F98C4 @ 0x1804F98C4 (sub_1804F98C4.c)
 *     sub_1804FB114 @ 0x1804FB114 (sub_1804FB114.c)
 *     sub_1804FBA10 @ 0x1804FBA10 (sub_1804FBA10.c)
 *     sub_18050EEBC @ 0x18050EEBC (sub_18050EEBC.c)
 *     sub_1805169C0 @ 0x1805169C0 (sub_1805169C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800626CC(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPVOID *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v7 = (**a1)(a1, &unk_1805F4690, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, a4);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a2, a3);
      if ( v7 < 0 && a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
