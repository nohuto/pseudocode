/*
 * XREFs of sub_18026FB0C @ 0x18026FB0C
 * Callers:
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 *     sub_1802F5100 @ 0x1802F5100 (sub_1802F5100.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18026E6E8 @ 0x18026E6E8 (sub_18026E6E8.c)
 *     sub_18026E940 @ 0x18026E940 (sub_18026E940.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18026FB0C(int (__fastcall ***a1)(_QWORD, void *, __int64 *), int *a2, _DWORD *a3)
{
  int *v5; // r14
  __int64 v6; // r9
  int v7; // ebx
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-11h] BYREF
  int v20; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h] BYREF
  int *v22; // [rsp+70h] [rbp+7h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+Fh]
  HANDLE v24; // [rsp+80h] [rbp+17h] BYREF
  __int64 v25; // [rsp+88h] [rbp+1Fh] BYREF
  int v26; // [rsp+90h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  *a3 = 0;
  v26 = 0;
  v5 = &v26;
  if ( a2 )
    v5 = a2;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hObject )
  {
    v7 = sub_1801BB418((int)retaddr, 308, (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h", v6);
    goto LABEL_26;
  }
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v8 = **a1;
  sub_18001D3AC(&v21);
  if ( v8(a1, &unk_18062D418, &v21) < 0 )
  {
    v24 = hObject;
    sub_18001D3AC((__int64 *)&v22);
    v12 = sub_18026E940((__int64 *)&v22, (__int64 *)&v24);
    v7 = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v11 = 326;
      goto LABEL_34;
    }
    v24 = v22;
    sub_18001D3AC(&v25);
    v13 = sub_18026E6E8(&v25, &v19, (__int64 *)&v24);
    v7 = v13;
    if ( v13 < 0 )
    {
      v10 = v13;
      v11 = 327;
      goto LABEL_34;
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 24LL))(v21, hObject);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 322;
      goto LABEL_34;
    }
  }
  v20 = 0;
  v14 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, _DWORD *, int *, int *))(*a1)[4])(
          a1,
          1LL,
          0LL,
          a3,
          &v20,
          v5);
  v7 = v14;
  if ( v14 < 0 )
  {
    v10 = v14;
    v11 = 331;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v20 )
      goto LABEL_22;
    sub_1800969AC(v15, (__int64)hObject, 0xFFFFFFFF);
    if ( !v21 )
      break;
    v16 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v21 + 40LL))(v21, &v24);
    v7 = v16;
    if ( v16 < 0 )
    {
      v10 = v16;
      v11 = 343;
      goto LABEL_34;
    }
    v7 = (int)v24;
    if ( (int)v24 < 0 )
    {
      v11 = 344;
      goto LABEL_33;
    }
LABEL_19:
    v17 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, _DWORD *, int *, int *))(*a1)[4])(
            a1,
            1LL,
            0LL,
            a3,
            &v20,
            v5);
    v7 = v17;
    if ( v17 == -2147020590 )
    {
      *a3 = 0;
LABEL_22:
      sub_18001D3AC((__int64 *)&v22);
      sub_18001D3AC(&v25);
      v7 = 0;
      goto LABEL_23;
    }
    if ( v17 < 0 )
    {
      v10 = v17;
      v11 = 360;
      goto LABEL_34;
    }
  }
  v7 = v22[14];
  if ( v7 >= 0 )
    goto LABEL_19;
  v11 = 349;
LABEL_33:
  v10 = v7;
LABEL_34:
  sub_18006CA9C((int)retaddr, v11, (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h", v10);
LABEL_23:
  sub_18001D3AC(&v25);
  sub_18001D3AC((__int64 *)&v22);
  if ( v21 )
    (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 32LL))(v21, hObject);
  sub_18001D3AC(&v21);
LABEL_26:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v7;
}
