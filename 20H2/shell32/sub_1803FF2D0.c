/*
 * XREFs of sub_1803FF2D0 @ 0x1803FF2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800126D4 @ 0x1800126D4 (sub_1800126D4.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803FF2D0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, void *, __int64, _QWORD, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  unsigned int v14[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v15 = 0LL;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 80LL);
  sub_180026244(&v15);
  v10 = v9(v8, &unk_1805F8ED0, 1LL, 0LL, &stru_1805F4710, &v15);
  if ( v10 >= 0 )
  {
    pvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
            v15,
            &unk_1805F8ED0,
            &pvar);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = *(_QWORD *)(a1 + 24);
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL);
      sub_18001DEC0(&v16);
      v10 = v12(v11, &v16);
      if ( v10 >= 0 )
      {
        v14[0] = a2;
        v14[1] = a2;
        v10 = sub_1800126D4(v15, v16, (__int64)&pvar, v14, 3, a3, a4);
      }
      sub_18001DEC0(&v16);
    }
    PropVariantClear(&pvar);
  }
  sub_180026244(&v15);
  return (unsigned int)v10;
}
