/*
 * XREFs of sub_1804ADC34 @ 0x1804ADC34
 * Callers:
 *     sub_1804AD870 @ 0x1804AD870 (sub_1804AD870.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804ACB14 @ 0x1804ACB14 (sub_1804ACB14.c)
 *     sub_1804ADEA0 @ 0x1804ADEA0 (sub_1804ADEA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804ADC34(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // ebp
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    sub_1804ADEA0(a1, a2);
  }
  v14 = 0LL;
  sub_18001DEC0(&v14);
  v9 = sub_1804ACB14(v8, &v14);
  if ( v9 < 0 )
    sub_1801E13B8((int)retaddr, 709, (int)"shell\\shell32\\richpreviewthread.cpp", v9);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         v14,
         &unk_1805F6038,
         &stru_1805F6110,
         &v12) < 0 )
    goto LABEL_15;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, v12, 0LL) >= 0 )
    v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !v6 )
  {
LABEL_15:
    if ( v7 )
    {
      v10 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)(a1 + 128) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  CoTaskMemFree(pv);
  sub_18001DEC0(&v14);
  return v6;
}
