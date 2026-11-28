/*
 * XREFs of sub_1800E34E0 @ 0x1800E34E0
 * Callers:
 *     sub_1800E31F0 @ 0x1800E31F0 (sub_1800E31F0.c)
 *     sub_180387D80 @ 0x180387D80 (sub_180387D80.c)
 * Callees:
 *     sub_180040B7C @ 0x180040B7C (sub_180040B7C.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     sub_1800E369C @ 0x1800E369C (sub_1800E369C.c)
 *     sub_1800E3788 @ 0x1800E3788 (sub_1800E3788.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E34E0(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  __int64 v10; // rax
  _WORD *v11; // rdi
  int v12; // eax
  void *pv; // [rsp+30h] [rbp-68h]
  __int64 v15; // [rsp+38h] [rbp-60h] BYREF

  v9 = -2147024809;
  *a5 = 0LL;
  v10 = sub_1800E3788(a1, a2, a3);
  if ( v10 )
  {
    v9 = sub_180040B7C(*(_DWORD *)(v10 + 8), 0LL, (__int64)&stru_1805F47A8, &v15);
    if ( v9 >= 0 )
    {
      v11 = (unsigned __int16 *)((char *)a2 + *a2);
      v9 = sub_1800E369C(*(void **)(a1 + 48), a2);
      if ( v9 >= 0 )
      {
        v9 = sub_1800E3610(v15);
        if ( v9 >= 0 )
        {
          if ( v11 && *v11 )
            v12 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v15 + 40LL))(
                    v15,
                    v11,
                    a3,
                    a4,
                    a5);
          else
            v12 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v15)(v15, a4, a5);
          v9 = v12;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v9;
}
