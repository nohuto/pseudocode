/*
 * XREFs of sub_1803E3994 @ 0x1803E3994
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225018 @ 0x180225018 (sub_180225018.c)
 *     sub_180356E88 @ 0x180356E88 (sub_180356E88.c)
 *     sub_1803D91E0 @ 0x1803D91E0 (sub_1803D91E0.c)
 *     sub_1803D9370 @ 0x1803D9370 (sub_1803D9370.c)
 *     sub_1803DD200 @ 0x1803DD200 (sub_1803DD200.c)
 *     sub_1803E1C60 @ 0x1803E1C60 (sub_1803E1C60.c)
 *     sub_1803E3630 @ 0x1803E3630 (sub_1803E3630.c)
 *     sub_1803E584C @ 0x1803E584C (sub_1803E584C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1803E3994(_QWORD *a1, unsigned int a2, unsigned int a3, __int64 *a4)
{
  unsigned __int64 v5; // r13
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  int v10; // esi
  __int64 v11; // rbx
  __int64 (__fastcall ***v12)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 (__fastcall *v13)(_QWORD, __int128 *, __int64 *); // rdi
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64 **); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64 **); // rbx
  __int64 (__fastcall ***v18)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 (__fastcall *v19)(_QWORD, __int128 *, __int64 **); // rdi
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rbx
  __int64 *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int64 *v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, __int128 *, __int64 *); // [rsp+68h] [rbp-11h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, __int128 *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h] BYREF

  v5 = a3;
  v33 = 0LL;
  v35 = 0LL;
  v8 = a1[22];
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 56LL);
  sub_18001DEC0(&v35);
  v10 = v9(v8, a2, (unsigned int)v5, &unk_1805F5A70, &v35);
  if ( v10 >= 0 )
  {
    v34 = 0LL;
    v29 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Internal.Storage.ObservableItem", 0x28u, 0x27u);
    v11 = v29;
    sub_18001D3AC((__int64 *)&v34);
    v10 = sub_1803D91E0(v11, &v34);
    if ( v10 < 0 )
      goto LABEL_41;
    v10 = sub_1803D9370(&v34, (__int64 *)&v33);
    if ( v10 < 0 )
      goto LABEL_41;
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64))(*v33)[3])(
            v33,
            v35);
    if ( v10 < 0 )
      goto LABEL_41;
    sub_1803E584C(a1, v33);
    v31 = 0LL;
    v12 = v33;
    v13 = **v33;
    sub_18001D3AC(&v31);
    v10 = v13(v12, &xmmword_18060F988, &v31);
    if ( v10 >= 0 )
    {
      v14 = a1[34];
      if ( v14 )
      {
        v30 = 0LL;
        v15 = *(int (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64 **))(*(_QWORD *)v14 + 48LL);
        sub_18001D3AC((__int64 *)&v30);
        if ( v15(v14, 0LL, v34, &v30) >= 0 && v30 )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, 0LL);
        if ( v10 >= 0 )
        {
          v16 = a1[34];
          v17 = *(int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64 **))(*(_QWORD *)v16 + 48LL);
          sub_18001D3AC((__int64 *)&v30);
          if ( v17(v16, 1LL, v34, &v30) >= 0 && v30 )
            v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 48LL))(v31, 1LL);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 56LL))(v31, a1[34]);
        }
        sub_18001D3AC((__int64 *)&v30);
      }
      else
      {
        if ( a1[30] )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 48LL))(v31, 0LL);
        if ( v10 < 0 )
          goto LABEL_40;
        if ( a1[31] )
          v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 48LL))(v31, 1LL);
      }
      if ( v10 >= 0 )
      {
        v30 = 0LL;
        v18 = v33;
        v19 = (__int64 (__fastcall *)(_QWORD, __int128 *, __int64 **))**v33;
        sub_18001D3AC((__int64 *)&v30);
        v10 = v19(v18, &xmmword_18063AD48, &v30);
        if ( v10 >= 0 )
        {
          v20 = a1[33];
          if ( v20 )
          {
            v32 = 0LL;
            v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL);
            sub_18001D3AC(&v32);
            v10 = v21(v20, v34, &v32);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v30 + 48))(v30, v32);
            sub_18001D3AC(&v32);
          }
          else
          {
            v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v30 + 48))(v30, a1[32]);
          }
        }
        sub_18001D3AC((__int64 *)&v30);
        if ( v10 >= 0 )
        {
          v32 = 0LL;
          v30 = &v32;
          v22 = sub_180225018(&v30);
          if ( (int)sub_180356E88(v33, v22) >= 0 )
          {
            if ( v5 >= a1[36] )
            {
              v30 = 0LL;
              sub_1803E1C60(a1 + 35, (unsigned int)(v5 + 1), (__int64 *)&v30);
            }
            v23 = a1[35];
            v24 = *(_QWORD *)(v23 + 8 * v5);
            v25 = v32;
            if ( v24 != v32 )
            {
              if ( v32 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
                v24 = *(_QWORD *)(v23 + 8 * v5);
              }
              *(_QWORD *)(v23 + 8 * v5) = v25;
              if ( v24 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
          }
          v10 = (**v33)(v33, (__int128 *)&stru_1805F4598, a4);
          v26 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
      }
    }
LABEL_40:
    sub_18001D3AC(&v31);
LABEL_41:
    sub_18001D3AC((__int64 *)&v34);
    goto LABEL_45;
  }
  if ( (int)sub_1803E3630((__int64)a1, &v31) >= 0 && (_DWORD)v31 != a2 )
  {
    v10 = 0;
    *a4 = 0LL;
    sub_1803DD200(a1[23], 0);
  }
LABEL_45:
  sub_18001DEC0(&v35);
  sub_18001D3AC((__int64 *)&v33);
  return (unsigned int)v10;
}
