/*
 * XREFs of sub_180520AF0 @ 0x180520AF0
 * Callers:
 *     sub_1805206AC @ 0x1805206AC (sub_1805206AC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520AF0(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = *a1;
  v13 = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, _QWORD, int *))(v5 + 72))(a1, 0LL, 0LL, &v13) < 0 || !v13 )
  {
    v9 = -2147467259;
    goto LABEL_25;
  }
  v15 = 0LL;
  sub_18001D3AC(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 120LL))(a3, &v15);
  if ( v9 >= 0 )
  {
    v10 = *a1;
    v13 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v10 + 72))(a1, 1LL, &v15, &v13);
    if ( v9 >= 0 )
    {
      if ( v13 != 1 )
      {
        v9 = -2147418113;
        goto LABEL_23;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v16) >= 0 && v16 == 2 )
      {
        LODWORD(v14) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, &v14) >= 0 && (_DWORD)v14 == 1 )
          v9 = -2147467259;
      }
      if ( v9 < 0 )
        goto LABEL_23;
      v14 = 0LL;
      sub_18001D3AC(&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 120LL))(a3, &v14);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 128LL))(a3, a4);
      if ( v9 < 0 )
        goto LABEL_21;
      v17 = 0LL;
      if ( a2 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v17);
        if ( v9 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int128 *))(*(_QWORD *)*a4 + 64LL))(
                  *a4,
                  a2,
                  v15,
                  v14,
                  &v17);
LABEL_20:
          v9 = v11;
        }
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*a1 + 32))(a1, &v17);
        if ( v9 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, __int64, __int128 *))(*(_QWORD *)*a4 + 64LL))(
                  *a4,
                  a1,
                  v15,
                  v14,
                  &v17);
          goto LABEL_20;
        }
      }
LABEL_21:
      sub_18001D3AC(&v14);
    }
  }
LABEL_23:
  sub_18001D3AC(&v15);
LABEL_25:
  if ( v9 < 0 && *a4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
