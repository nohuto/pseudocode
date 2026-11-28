/*
 * XREFs of sub_1801F7898 @ 0x1801F7898
 * Callers:
 *     sub_1801EDEE0 @ 0x1801EDEE0 (sub_1801EDEE0.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_180070620 @ 0x180070620 (sub_180070620.c)
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB924 @ 0x1801EB924 (sub_1801EB924.c)
 *     sub_1801F6090 @ 0x1801F6090 (sub_1801F6090.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7168 @ 0x1801F7168 (sub_1801F7168.c)
 *     sub_1801F7210 @ 0x1801F7210 (sub_1801F7210.c)
 *     sub_1801F9C88 @ 0x1801F9C88 (sub_1801F9C88.c)
 *     sub_1801FD144 @ 0x1801FD144 (sub_1801FD144.c)
 *     sub_1802010C8 @ 0x1802010C8 (sub_1802010C8.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1801F7898(__int64 a1, const PROPERTYKEY *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rdi
  int *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[20]; // [rsp+60h] [rbp-39h] BYREF
  int v19; // [rsp+74h] [rbp-25h] BYREF

  if ( (unsigned int)sub_1801EB924(a1, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      v6 = sub_1800706DC();
      if ( v6 == 1
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
             *(_QWORD *)(a1 + 1304),
             v17,
             &v15) >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 1216);
        if ( v7 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 376LL))(v7, 0LL);
        if ( (unsigned int)sub_18007C2F8((__int64)v17, (__int64)a2) )
        {
          sub_1801F9C88(a1, v18, v9, &v14);
          v10 = (unsigned int)v14;
          if ( !(_DWORD)v14 || (unsigned int)sub_18007C2F8((__int64)v18, (__int64)v17) )
          {
            if ( (!(unsigned int)sub_1801FD144(a1, 0LL) || v19 != 1) && (_DWORD)v10 )
            {
              v11 = &v19;
              v12 = v10;
              do
              {
                v13 = -1;
                if ( *v11 != 1 )
                  v13 = 1;
                *v11 = v13;
                v11 += 6;
                --v12;
              }
              while ( v12 );
            }
            v15 = v15 == 0;
          }
          else
          {
            sub_1802010C8(a1, (unsigned int)v17, 0, (unsigned int)v18);
            LODWORD(v10) = v14;
          }
          v16 = 0LL;
          if ( (int)CreateSortColumnArray(0LL, v18, (unsigned int)v10, &stru_1805F6188, &v16) >= 0 )
            sub_1801F6090(a1, v16, (__int64)v17, v15, (__int64)&xmmword_1805F61D8);
          v5 = &v16;
          goto LABEL_31;
        }
        v14 = 0LL;
        if ( (int)sub_1801F7168(a1, v8, 1LL, (__int64)&v14) >= 0 )
          sub_1801F6090(a1, v14, (__int64)v17, v15, (__int64)&xmmword_1805F61D8);
LABEL_8:
        v5 = &v14;
LABEL_31:
        sub_1800E2310(v5);
        return;
      }
      sub_1801F6208(a1, 0LL, (__int64)a2, v6);
    }
    else if ( (int)sub_180070620(a1 + 328, 0, (__int64)v17) >= 0
           && !(unsigned int)sub_18007C2F8((__int64)a2, (__int64)v17)
           && !(unsigned int)sub_180072CF4(a1) )
    {
      v14 = 0LL;
      if ( (int)sub_1801F7210(v4, a2, &v14) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), v14);
      goto LABEL_8;
    }
  }
}
