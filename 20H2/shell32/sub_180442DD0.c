/*
 * XREFs of sub_180442DD0 @ 0x180442DD0
 * Callers:
 *     sub_1804430F4 @ 0x1804430F4 (sub_1804430F4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180065310 @ 0x180065310 (sub_180065310.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 *     sub_18043FC78 @ 0x18043FC78 (sub_18043FC78.c)
 *     sub_180443184 @ 0x180443184 (sub_180443184.c)
 *     sub_1804431BC @ 0x1804431BC (sub_1804431BC.c)
 *     sub_1804436F4 @ 0x1804436F4 (sub_1804436F4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180442DD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // r13
  int v7; // r12d
  int v8; // ebx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, const IID *, _QWORD); // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // r8
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, const IID *, _QWORD *); // rcx
  char v22; // [rsp+20h] [rbp-69h] BYREF
  char v23; // [rsp+21h] [rbp-68h] BYREF
  char v24[6]; // [rsp+22h] [rbp-67h] BYREF
  __int64 v25; // [rsp+28h] [rbp-61h]
  __int128 v26; // [rsp+30h] [rbp-59h] BYREF
  int v27; // [rsp+40h] [rbp-49h]
  __int128 v28; // [rsp+50h] [rbp-39h] BYREF
  int v29; // [rsp+60h] [rbp-29h]
  __int64 v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, const IID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-9h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, const IID *, _QWORD *); // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, const IID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, const IID *, _QWORD *); // [rsp+98h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A0h] [rbp+17h] BYREF

  *a4 = 0LL;
  v6 = sub_180443184(1LL);
  v25 = sub_1804431BC(1LL, a2);
  v7 = sub_18007C2F8(v6, (__int64)&unk_18064F740);
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v32);
  v9 = 0;
  if ( v32 )
  {
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_30;
      v30 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 112LL);
      sub_18001D3AC(&v30);
      v8 = v10(a2, v9, &v30);
      if ( v8 >= 0 && sub_1801EB3C4() )
        break;
LABEL_23:
      sub_18001D3AC(&v30);
      if ( ++v9 >= v32 )
        goto LABEL_24;
    }
    v31 = 0LL;
    v11 = v30;
    v12 = *(__int64 (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)v30 + 176LL);
    sub_18001D3AC((__int64 *)&v31);
    v8 = v12(v11, &stru_1805F4710, &v31);
    if ( v8 < 0
      || (v26 = *(_OWORD *)v6, v27 = *(_DWORD *)(v6 + 16), v8 = sub_180065310((__int64)&v31, &v26, v13, &v22), v8 < 0) )
    {
LABEL_22:
      sub_18001D3AC((__int64 *)&v31);
      goto LABEL_23;
    }
    if ( v22 )
    {
      sub_18001DEC0((__int64 *)&v35);
      v8 = sub_1804436F4(v30, v14, &v35);
      goto LABEL_22;
    }
    if ( v35 || v34 )
      goto LABEL_22;
    v36 = 0LL;
    v8 = (**v31)(v31, &stru_1805F69D8, &v36);
    if ( v8 >= 0 )
    {
      v8 = sub_18043FC78(&v36, v25, v15, &v23);
      if ( v8 >= 0 )
      {
        if ( v23 )
        {
          sub_18001DEC0((__int64 *)&v34);
          v18 = (__int64 *)&v34;
LABEL_19:
          v8 = sub_1804436F4(v30, v17, v18);
          goto LABEL_20;
        }
        if ( v7 )
        {
          if ( !v33 )
          {
            v28 = xmmword_18064F728;
            v29 = 3;
            v8 = sub_180065310((__int64)&v31, &v28, v16, v24);
            if ( v8 >= 0 )
            {
              sub_18001DEC0((__int64 *)&v33);
              v18 = (__int64 *)&v33;
              goto LABEL_19;
            }
          }
        }
      }
    }
LABEL_20:
    v19 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_22;
  }
LABEL_24:
  if ( v8 >= 0 )
  {
    v20 = v35;
    if ( v35 || (v20 = v34) != 0LL || (v20 = v33) != 0LL )
      v8 = (**v20)(v20, &stru_1805F46A0, a4);
    else
      v8 = -2144927232;
  }
LABEL_30:
  sub_18001DEC0((__int64 *)&v33);
  sub_18001DEC0((__int64 *)&v34);
  sub_18001DEC0((__int64 *)&v35);
  return (unsigned int)v8;
}
