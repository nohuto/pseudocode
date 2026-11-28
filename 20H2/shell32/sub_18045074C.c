/*
 * XREFs of sub_18045074C @ 0x18045074C
 * Callers:
 *     sub_18044E9A0 @ 0x18044E9A0 (sub_18044E9A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FA9C @ 0x18044FA9C (sub_18044FA9C.c)
 *     sub_18044FB44 @ 0x18044FB44 (sub_18044FB44.c)
 *     sub_18044FBF8 @ 0x18044FBF8 (sub_18044FBF8.c)
 *     sub_18044FFA4 @ 0x18044FFA4 (sub_18044FFA4.c)
 *     sub_180451050 @ 0x180451050 (sub_180451050.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045074C(__int64 a1, _WORD *a2)
{
  int v4; // edi
  __int16 v5; // si
  int v6; // ebx
  bool v7; // zf
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+44h] [rbp-Ch] BYREF

  v4 = sub_18044FB44(a1, &v16);
  v5 = 0;
  if ( v4 >= 0 && v16 )
  {
    v4 = sub_18044FBF8(a1, &v17);
    if ( v4 < 0 || !v17 )
    {
      v5 = -1;
      goto LABEL_42;
    }
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v19);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 144LL))(v16, &v20);
    v6 = *(_DWORD *)(a1 + 1880);
    switch ( v20 )
    {
      case 13:
        if ( v6 <= 0 )
        {
          v15 = 0LL;
          sub_18001D3AC(&v15);
          v4 = sub_18044FA9C(a1, v11, &v15);
          if ( v4 >= 0 )
          {
            v18 = 0LL;
            v12 = v15;
            v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 80LL);
            sub_18001D3AC(&v18);
            v4 = v13(v12, &v18);
            if ( v4 >= 0 )
              sub_18044FFA4(a1, v18);
            sub_18001D3AC(&v18);
          }
          sub_18001D3AC(&v15);
        }
        else
        {
          v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1896))(
                 *(_QWORD *)(a1 + 1896),
                 &stru_1805F77D0,
                 &v15);
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, a1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        goto LABEL_40;
      case 33:
        v6 -= 8;
        goto LABEL_27;
      case 34:
        v6 += 8;
        goto LABEL_27;
      case 35:
        v6 = v19;
        goto LABEL_27;
      case 36:
        v6 = 0;
        goto LABEL_27;
      case 37:
        v7 = (GetWindowLongW(*(HWND *)(a1 + 1824), -20) & 0x400000) == 0;
        v8 = *(_DWORD *)(a1 + 1884);
        if ( v7 )
        {
LABEL_17:
          if ( v8 <= 0 )
            goto LABEL_27;
          v9 = v8 - 1;
LABEL_19:
          *(_DWORD *)(a1 + 1884) = v9;
          goto LABEL_27;
        }
        break;
      case 38:
        --v6;
        goto LABEL_27;
      case 39:
        v7 = (GetWindowLongW(*(HWND *)(a1 + 1824), -20) & 0x400000) == 0;
        v8 = *(_DWORD *)(a1 + 1884);
        if ( !v7 )
          goto LABEL_17;
        break;
      case 40:
        ++v6;
LABEL_27:
        if ( v6 <= 0 )
          v6 = 0;
        v10 = (unsigned int)(v19 - 1);
        if ( v6 < (int)v10 )
          v10 = (unsigned int)v6;
        sub_180451050(a1, v10, 1LL);
        goto LABEL_40;
      default:
        v5 = -1;
LABEL_40:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_42:
        *a2 = 11;
        a2[4] = v5;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 104LL))(v16, 0xFFFFFFFFLL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        return (unsigned int)v4;
    }
    v9 = v8 + 1;
    goto LABEL_19;
  }
  return (unsigned int)v4;
}
