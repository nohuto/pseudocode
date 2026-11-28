/*
 * XREFs of sub_1800124D0 @ 0x1800124D0
 * Callers:
 *     sub_1800124B0 @ 0x1800124B0 (sub_1800124B0.c)
 *     sub_1803FEE80 @ 0x1803FEE80 (sub_1803FEE80.c)
 * Callees:
 *     sub_180007EB0 @ 0x180007EB0 (sub_180007EB0.c)
 *     sub_1800116C4 @ 0x1800116C4 (sub_1800116C4.c)
 *     sub_1800126D4 @ 0x1800126D4 (sub_1800126D4.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FED8C @ 0x1803FED8C (sub_1803FED8C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800124D0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD, const IID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  __int64 *v14; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v22; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
    return 2147549183LL;
  v7 = a1 + 104;
  if ( (unsigned int)sub_18007C2F8(a1 + 104, &xmmword_1805F61D8) )
  {
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 80LL);
    sub_18001D3AC(&v20);
    v9 = v8(v6, &unk_1805F8E90, 3LL, 0LL, &stru_1805F4710, &v20);
    if ( v9 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
             v20,
             &stru_1805F8E78,
             &v22) >= 0
        && v22.vt )
      {
        v9 = sub_1803FED8C(&v22, *(_QWORD *)(a1 + 72), a2);
        PropVariantClear(&v22);
      }
      else
      {
        v19 = 0LL;
        sub_18001DEC0(&v19);
        if ( (int)sub_180007EB0(v20, (__int64)&unk_1805F8E60, v10, &v19) >= 0 )
        {
          v9 = sub_1800116C4(v19, *(_QWORD *)(a1 + 72), v11, a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
                 v20,
                 &unk_1805F8ED0,
                 &pvar);
          if ( v9 >= 0 )
          {
            v18 = 0LL;
            v12 = *(_QWORD *)(a1 + 64);
            v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL);
            sub_18001DEC0(&v18);
            v9 = v13(v12, &v18);
            if ( v9 >= 0 )
              v9 = sub_1800126D4(v20, v18, (unsigned int)&pvar, (int)a1 + 72, 0, (__int64)a2, (__int64)a3);
            sub_18001DEC0(&v18);
          }
          PropVariantClear(&pvar);
        }
        sub_18001DEC0(&v19);
      }
    }
    v14 = &v20;
  }
  else
  {
    v18 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( v9 >= 0 )
    {
      v19 = 0LL;
      v9 = sub_180007EB0(v18, v7, v16, &v19);
      if ( v9 >= 0 )
        v9 = sub_1800116C4(v19, *(_QWORD *)(a1 + 72), v17, a2);
      sub_18001DEC0(&v19);
    }
    v14 = &v18;
  }
  sub_18001D3AC(v14);
  if ( v9 < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)v9;
}
