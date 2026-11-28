/*
 * XREFs of sub_18041C008 @ 0x18041C008
 * Callers:
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180419830 @ 0x180419830 (sub_180419830.c)
 *     sub_18041A868 @ 0x18041A868 (sub_18041A868.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041C008(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edi
  int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, const IID *, void **); // rdi
  int v10; // eax
  int v12; // r9d
  int v13; // edx
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v17 = 0LL;
  sub_18001D3AC((__int64 *)&v17);
  v3 = sub_18041A868(0, &v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 272;
LABEL_5:
    sub_18006CA9C((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v3);
    goto LABEL_16;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 274;
    goto LABEL_5;
  }
  v16 = 0LL;
  if ( (int)sub_180419830(&v17, &v16) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, v6);
  }
  v7 = 0;
  if ( v15 )
  {
    v8 = v17;
    while ( 1 )
    {
      v14 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, void **))(*(_QWORD *)a2 + 32LL);
      sub_18001DEC0((__int64 *)&v14);
      v10 = v9(a2, v7, &stru_1805F46A0, &v14);
      v4 = v10;
      if ( v10 < 0 )
      {
        v12 = v10;
        v13 = 284;
        goto LABEL_22;
      }
      if ( (int)(*v8)[8](v8, v14, &v18) < 0 )
      {
        sub_18001DEC0((__int64 *)&v14);
        goto LABEL_14;
      }
      v4 = (*v8)[7](v8, v14, (__int64 *)v7);
      if ( v4 < 0 )
        break;
      sub_18001DEC0((__int64 *)&v14);
      if ( ++v7 >= v15 )
        goto LABEL_14;
    }
    if ( v4 == -2147287007 )
    {
      v4 = -2147287007;
      goto LABEL_23;
    }
    v12 = v4;
    v13 = 291;
LABEL_22:
    sub_18006CA9C((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v12);
LABEL_23:
    sub_18001DEC0((__int64 *)&v14);
  }
  else
  {
LABEL_14:
    v4 = 0;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
  sub_18001D3AC(&v16);
LABEL_16:
  sub_18001D3AC((__int64 *)&v17);
  return (unsigned int)v4;
}
