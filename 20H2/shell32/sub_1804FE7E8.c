/*
 * XREFs of sub_1804FE7E8 @ 0x1804FE7E8
 * Callers:
 *     sub_1804FE768 @ 0x1804FE768 (sub_1804FE768.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C2FC @ 0x18025C2FC (sub_18025C2FC.c)
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 *     sub_1804FC93C @ 0x1804FC93C (sub_1804FC93C.c)
 *     sub_1804FD028 @ 0x1804FD028 (sub_1804FD028.c)
 *     sub_1804FD140 @ 0x1804FD140 (sub_1804FD140.c)
 *     sub_1804FD384 @ 0x1804FD384 (sub_1804FD384.c)
 *     sub_1804FE248 @ 0x1804FE248 (sub_1804FE248.c)
 *     sub_1804FF014 @ 0x1804FF014 (sub_1804FF014.c)
 */

__int64 __fastcall sub_1804FE7E8(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  BOOL v7; // eax
  _BOOL8 v8; // r12
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // esi
  unsigned int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // r14d
  int v16; // eax
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  void *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  char v28[528]; // [rsp+80h] [rbp-80h] BYREF

  v20 = a4;
  v4 = a3;
  v22 = a3;
  if ( a1 )
    v7 = sub_1804FE248(a1);
  else
    v7 = 0;
  v8 = v7 || (unsigned int)sub_1804FD028((__int64)a1, a2, a3);
  v9 = SHCoCreateInstance_0(0LL, &stru_180600D50, 0LL, &stru_18064B190, &v25);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)v4;
    v11 = 0LL;
    v21 = 0LL;
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v10 + 56))(v4, &v26);
    v13 = 0;
    while ( (int)(v9 + 0x80000000) < 0 || v9 == -2147023673 )
    {
      if ( v13 >= v26 )
      {
        if ( v9 == -2147023673 )
        {
          if ( !v12 )
            goto LABEL_44;
          v9 = 0;
        }
        break;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v13, &v23);
      if ( v9 >= 0 )
      {
        sub_1804FC93C(v23);
        if ( (unsigned int)sub_18025C2FC(v23, (int *)&v19) || (unsigned int)sub_18025FD94(v23, 0) )
        {
          v15 = 1;
        }
        else
        {
          v15 = 0;
          v9 = sub_1804FF014(v20, v14, v23, v19);
          if ( v9 == 1 )
            v9 = -2147023673;
        }
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, v23, &v24);
          if ( v9 >= 0 )
          {
            v9 = sub_1804FD384(v24, v15);
            if ( v9 >= 0 && v8 )
              sub_1804FD140(v24);
            if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 56LL))(a2, &v27) < 0 )
            {
              v27 = xmmword_1805F61F0;
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 144LL))(v24, &v27);
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
            }
            if ( v9 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 128LL))(a2, v24);
              v9 = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147024816 )
                {
                  v9 = 0;
                  if ( !v11 )
                  {
                    v11 = v23;
                    v21 = v23;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
                  }
                }
              }
              else
              {
                ++v12;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        v4 = v22;
      }
      ++v13;
    }
    if ( v9 >= 0 && !v12 )
    {
      v9 = 1;
      if ( v11 )
      {
        if ( (int)sub_1804F77F4(hInstance, v11, 0, 0x8775u, ppv, v28) >= 0 )
          ShellMessageBoxWrapW(hInstance, v20, v28, 34674LL, 0);
      }
    }
LABEL_44:
    sub_180071A98(&v21);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)v9;
}
