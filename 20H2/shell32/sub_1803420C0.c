/*
 * XREFs of sub_1803420C0 @ 0x1803420C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803414BC @ 0x1803414BC (sub_1803414BC.c)
 *     sub_1803425F8 @ 0x1803425F8 (sub_1803425F8.c)
 *     sub_18034374C @ 0x18034374C (sub_18034374C.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 */

__int64 __fastcall sub_1803420C0(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rsi
  unsigned int v8; // r14d
  HRESULT v9; // ebx
  BOOL v10; // edi
  __int64 v11; // r8
  BOOL v13; // [rsp+40h] [rbp-41h] BYREF
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-31h] BYREF
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-21h] BYREF
  __int64 v18; // [rsp+68h] [rbp-19h] BYREF
  __int64 v19; // [rsp+70h] [rbp-11h] BYREF
  __int64 v20; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21; // [rsp+80h] [rbp-1h] BYREF

  v5 = a1 - 96;
  v8 = a2;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = sub_1803425F8(a1 - 96, a2, &v21);
  if ( v9 >= 0 )
  {
    v9 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
    if ( v9 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &v16);
    if ( v9 < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_25;
    }
    v10 = 0;
    v13 = 0;
    if ( v8 == 1 )
    {
      v9 = sub_180343E8C(v5, &stru_1805F46A0, &v14);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, int, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               v14,
               1LL,
               1LL,
               a3,
               &unk_180627A40,
               &v15);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v15);
          v10 = v9 >= 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_19:
        if ( v9 >= 0 )
        {
          if ( v10 <= 0 )
            v9 = -2147467259;
          else
            v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v16)(v16, &unk_180627A20, a4);
        }
      }
    }
    else
    {
      v9 = sub_180343E8C(v5, &stru_1805F46A0, &v15);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)v15 + 24LL))(
          v15,
          0LL,
          &unk_1805F4668,
          &qword_18060F6C8,
          &v20);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               &unk_18064EFF0,
               &stru_18060E398,
               &v19);
        if ( v9 >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                     v19,
                     1LL,
                     &v18,
                     0LL) )
          {
            if ( (int)sub_18002347C(v18, 0LL, v11, (__int64)&stru_1805F46A0, &v14) >= 0 )
            {
              if ( !(unsigned int)sub_18034374C(v20, v14) )
                sub_1803414BC((__int64)ppv, v8, a3, v14, v16, &v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          v10 = v13;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        sub_1800DE7B0(&v20);
        goto LABEL_19;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    goto LABEL_24;
  }
  return (unsigned int)v9;
}
