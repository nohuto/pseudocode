/*
 * XREFs of sub_1800340E4 @ 0x1800340E4
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_1800333E4 @ 0x1800333E4 (sub_1800333E4.c)
 *     sub_180034060 @ 0x180034060 (sub_180034060.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800340E4(char *a1, __int64 a2)
{
  int v2; // edi
  unsigned int v3; // r13d
  int v4; // r15d
  char *v6; // rsi
  char *v7; // r14
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // rcx
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD *); // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(_QWORD, void *, char *); // rbx
  DWORD SysColor; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(_QWORD *, const IID *, __int64); // rbx
  __int64 v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  __int64 (__fastcall ***v29)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v31; // [rsp+50h] [rbp-30h] BYREF
  char v32[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v33[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v6 = a1;
  while ( v4 < 6 )
  {
    v7 = (char *)(v6 - a1);
    v8 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(v6 - a1 + Global_WindowsStorage_Untyped_rgshil(a1, a2));
    v29 = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &unk_180628660, &v31);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v31 + 24LL))(v31, v3);
        if ( v2 >= 0 )
        {
          v2 = (*v29)[17](v29, (void *)*(unsigned int *)v6, (_QWORD *)*((unsigned int *)v6 + 1));
          if ( v2 >= 0 )
            v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), __int64))(*v29)[9])(
                   v29,
                   0xFFFFFFFFLL);
        }
        v28 = v31;
LABEL_21:
        (*(void (__fastcall **)(_QWORD *))(*v28 + 16LL))(v28);
LABEL_13:
        if ( v2 >= 0 )
        {
          v18 = (__int64 (__fastcall *)(_QWORD, void *, char *))(*v29)[20];
          SysColor = GetSysColor(5);
          v18(v29, (void *)SysColor, v32);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), _QWORD))(*v29)[35])(v29, 0LL);
        }
      }
    }
    else
    {
      v9 = MulDiv(32, 1024, *(_DWORD *)v6 * *((_DWORD *)v6 + 1));
      v10 = 32;
      v11 = v9;
      if ( v9 < 32 )
        v10 = v9;
      if ( v10 < 1 )
      {
        v11 = 1;
      }
      else if ( v9 >= 32 )
      {
        v11 = 32;
      }
      v2 = sub_180034060((__int64)&xmmword_1805F3AC8, 0LL, (__int64)&stru_1805F3BD0, (__int64)&v29);
      if ( v2 < 0
        || (v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), _QWORD, _QWORD, _QWORD, _DWORD, int))(*v29)[41])(
                   v29,
                   *(unsigned int *)v6,
                   *((unsigned int *)v6 + 1),
                   v3,
                   0,
                   v11),
            v2 < 0) )
      {
        sub_1800444F8(&v29);
        goto LABEL_13;
      }
      v14 = v29;
      *(_QWORD *)&v7[Global_WindowsStorage_Untyped_rgshil(v13, v12)] = v14;
      if ( v4 != 4 )
      {
        v17 = Global_WindowsStorage_Untyped_rgshil(v16, v15);
        sub_1800333E4(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v7[v17], 1u);
        goto LABEL_13;
      }
      v2 = sub_180034060((__int64)&unk_1805FA818, 0LL, (__int64)&unk_1805F3BB0, (__int64)&v30);
      if ( v2 >= 0 )
      {
        v33[0] = *(_QWORD *)&v7[Global_WindowsStorage_Untyped_rgshil(a1, a2)];
        v33[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v33[0], v21) + 16);
        v2 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))(*v30 + 24LL))(v30, 2LL, v33);
        if ( v2 >= 0 )
        {
          v24 = Global_WindowsStorage_Untyped_rgshil(v23, v22);
          sub_1800444F8(v24 + 32);
          v25 = *(__int64 (__fastcall **)(_QWORD *, const IID *, __int64))*v30;
          v27 = Global_WindowsStorage_Untyped_rgshil(*v30, v26);
          v2 = v25(v30, &stru_1805F3BD0, v27 + 32);
        }
        v28 = v30;
        goto LABEL_21;
      }
    }
    ++v4;
    v6 += 8;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
