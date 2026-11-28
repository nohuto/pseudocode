/*
 * XREFs of sub_1803E5DC0 @ 0x1803E5DC0
 * Callers:
 *     sub_1803E21E0 @ 0x1803E21E0 (sub_1803E21E0.c)
 *     sub_1803E5A10 @ 0x1803E5A10 (sub_1803E5A10.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DA518 @ 0x1803DA518 (sub_1803DA518.c)
 *     ??$common_mktime@_J@@YA_JQEAUtm@@_N@Z @ 0x1803E289C (--$common_mktime@_J@@YA_JQEAUtm@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803E5DC0(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, void *, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, __int128 *, __int64 *); // rdi
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, __int128 *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 *v13; // rcx
  __int64 (__fastcall ***v15)(_QWORD, __int128 *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  v19 = 0LL;
  v2 = a1[19];
  v3 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v2 + 72LL);
  sub_18001D3AC(&v19);
  v4 = v3(v2, &unk_18063ACE8, &unk_1805F7638, &v19);
  if ( v4 < 0 )
    goto LABEL_29;
  v17 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const int *, void *, __int64 **))(*(_QWORD *)v19 + 24LL))(
         v19,
         0LL,
         0LL,
         0LL,
         0LL,
         &xmmword_1805F61D8,
         &unk_1805F7628,
         &v17);
  if ( v4 >= 0 )
  {
    v4 = common_mktime<__int64>((__int64)a1, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v17);
    if ( v4 >= 0 )
    {
      v5 = a1[20];
      if ( v5 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, 0LL, v17);
        goto LABEL_27;
      }
      v15 = 0LL;
      sub_18001D3AC((__int64 *)&v15);
      v4 = sub_1803DA518(&v15);
      if ( v4 < 0 )
        goto LABEL_26;
      v4 = (*v15)[3](v15, 0LL, v17);
      if ( v4 < 0 )
        goto LABEL_26;
      v16 = 0LL;
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
      v7 = **v15;
      sub_18001D3AC(&v16);
      v4 = v7(v6, &xmmword_18060F988, &v16);
      if ( v4 < 0 )
      {
LABEL_21:
        sub_18001D3AC(&v16);
        if ( v4 >= 0 )
        {
          v11 = a1[20];
          v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
          if ( (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v11 != v15 )
          {
            if ( v15 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *)))(*v15)[1])(v15);
              v11 = a1[20];
            }
            v18 = v11;
            a1[20] = v12;
            sub_18001D3AC(&v18);
          }
        }
LABEL_26:
        sub_18001D3AC((__int64 *)&v15);
        goto LABEL_27;
      }
      if ( a1[22] )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
      }
      else
      {
        if ( a1[23] )
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
        if ( v4 < 0 )
          goto LABEL_21;
        if ( !a1[24] )
          goto LABEL_17;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, 1LL);
      }
      v4 = v8;
LABEL_17:
      if ( v4 >= 0 )
      {
        v18 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
        v10 = **v15;
        sub_18001D3AC(&v18);
        v4 = v10(v9, &xmmword_18063AD48, &v18);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, a1[25]);
        sub_18001D3AC(&v18);
      }
      goto LABEL_21;
    }
  }
LABEL_27:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
  }
LABEL_29:
  sub_18001D3AC(&v19);
  return (unsigned int)v4;
}
