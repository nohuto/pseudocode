/*
 * XREFs of sub_180443DE0 @ 0x180443DE0
 * Callers:
 *     sub_180444E90 @ 0x180444E90 (sub_180444E90.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 *     sub_180449560 @ 0x180449560 (sub_180449560.c)
 *     sub_1804496B4 @ 0x1804496B4 (sub_1804496B4.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 *     sub_18044AE78 @ 0x18044AE78 (sub_18044AE78.c)
 *     sub_18044B07C @ 0x18044B07C (sub_18044B07C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180443DE0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        void *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  char v14; // r12
  int v15; // edi
  __int64 v16; // r8
  BOOL v17; // ebx
  __int64 (__fastcall *v18)(LPVOID, LPVOID, LPVOID *, unsigned int *); // rbx
  __int64 (__fastcall ****v19)(_QWORD, void *, __int64 *); // r15
  _BYTE v21[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-38h]
  LPVOID v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-10h] BYREF

  v23 = a3;
  v22 = a6;
  *a6 = 0LL;
  v9 = a1 - 8;
  if ( (int)sub_180448FA4(a1 - 8, a2, a3, *(_DWORD *)(a1 + 140) != 0 ? 4 : 1, a5) < 0 )
  {
    v11 = -2147024879;
    goto LABEL_33;
  }
  v11 = sub_18044AE78(v9, a4);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)sub_18044B07C(v10, a2) )
    {
      v11 = 2555912;
      goto LABEL_33;
    }
    v13 = 0;
    v26 = 0;
    v14 = 0;
    v21[0] = 0;
    if ( *(_DWORD *)(a1 + 140) || (a5 & 0x4000) != 0 )
    {
      v11 = 0;
    }
    else
    {
      v11 = sub_1804496B4(v9, &v26);
      v13 = v26;
    }
    if ( v11 >= 0 )
    {
      v11 = sub_180449560(v12, a2, v23, v13);
      if ( v11 >= 0 )
      {
        if ( !*(_DWORD *)(a1 + 140) )
        {
          v11 = sub_180449150(v9, v13, v21);
          if ( v11 < 0 )
            goto LABEL_33;
          v14 = v21[0];
        }
        v27 = 0LL;
        v26 = 0;
        v15 = -2147467259;
        if ( sub_180002F8C((__int64)v23) && *(_DWORD *)(a1 + 132) == 1 )
        {
          v17 = 0;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[4])(a2, &v24) < 0 )
            goto LABEL_36;
          if ( (*(int (__fastcall **)(__int64, LPVOID, __int64, LPVOID *))(*(_QWORD *)v24 + 56LL))(
                 v24,
                 v23,
                 0x10000000LL,
                 &pv) >= 0 )
            v17 = (_DWORD)pv == 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !v17 )
          {
LABEL_36:
            if ( (a5 & 0x200) != 0 )
            {
              v15 = sub_1800626CC(a2, (__int64)&unk_180604308, &v23, &pv);
              if ( v15 >= 0 )
              {
                v18 = *(__int64 (__fastcall **)(LPVOID, LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)v23 + 32LL);
                sub_180058D2C(&v27, 0LL);
                v15 = v18(v23, pv, &v27, &v26);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
                CoTaskMemFree(pv);
              }
            }
          }
        }
        v19 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v22;
        LOBYTE(v16) = v14;
        v11 = sub_18044A868(v9, a5, v16, v22);
        if ( v11 == -2144927710 )
        {
          if ( !*(_DWORD *)(a1 + 140) )
          {
LABEL_30:
            if ( v27 )
              CoTaskMemFree(v27);
            goto LABEL_33;
          }
          v11 = -2144927711;
        }
        if ( v11 >= 0 && v15 >= 0 && (int)sub_1800626CC(*v19, (__int64)&unk_180604308, &v24, &v23) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID, LPVOID, _QWORD))(*(_QWORD *)v24 + 40LL))(v24, v23, v27, v26);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          CoTaskMemFree(v23);
        }
        goto LABEL_30;
      }
    }
  }
LABEL_33:
  sub_180446A20(v9);
  return (unsigned int)v11;
}
