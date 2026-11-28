/*
 * XREFs of sub_18044F794 @ 0x18044F794
 * Callers:
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 * Callees:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FA34 @ 0x18044FA34 (sub_18044FA34.c)
 *     sub_180450300 @ 0x180450300 (sub_180450300.c)
 *     sub_180450BE0 @ 0x180450BE0 (sub_180450BE0.c)
 */

__int64 __fastcall sub_18044F794(char *a1, HWND a2, int *a3)
{
  HWND v6; // rax
  HWND v7; // rax
  int v8; // ebx
  HWND v9; // rcx
  IUnknown **v10; // rsi
  LPARAM v12[2]; // [rsp+60h] [rbp+7h] BYREF
  _DWORD lParam[5]; // [rsp+70h] [rbp+17h] BYREF
  char *v14; // [rsp+84h] [rbp+2Bh]
  int v15; // [rsp+90h] [rbp+37h] BYREF

  sub_180450BE0();
  v6 = sub_18008B230(
         0x10000u,
         L"SharePointView",
         0LL,
         0x56010000u,
         *a3,
         a3[1],
         a3[2] - *a3,
         a3[3] - a3[1],
         a2,
         0LL,
         hInstance,
         a1);
  *((_QWORD *)a1 + 228) = v6;
  if ( v6 )
  {
    v7 = sub_18001EFF8(L"OCHost", 0LL, 0x46010000u, 0, 0, a3[2] - *a3, a3[3] - a3[1], v6, 0LL, hInstance, 0LL);
    *((_QWORD *)a1 + 229) = v7;
    if ( v7 )
    {
      lParam[0] = 28;
      v14 = a1 + 16;
      *(_OWORD *)&lParam[1] = xmmword_180602DF8;
      v8 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)lParam);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (HWND)*((_QWORD *)a1 + 229);
      v10 = (IUnknown **)(a1 + 1872);
      v12[0] = (LPARAM)&stru_1805FFE70;
      v12[1] = (LPARAM)(a1 + 1872);
      v8 = SendMessageW(v9, 0x400u, 0x10uLL, (LPARAM)v12);
      if ( v8 >= 0 )
      {
        if ( *v10 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, void *, LPARAM *))(*v10)->lpVtbl->QueryInterface)(
                 *v10,
                 &unk_180644D70,
                 v12);
          if ( v8 < 0 )
            goto LABEL_14;
          v8 = (*(__int64 (__fastcall **)(LPARAM, int *))(*(_QWORD *)v12[0] + 80LL))(v12[0], &v15);
          if ( v8 >= 0 )
          {
            v15 |= 0x54u;
            v8 = (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v12[0] + 72LL))(v12[0]);
            if ( v8 >= 0 )
            {
              v8 = ConnectToConnectionPoint(
                     (IUnknown *)(-(__int64)(a1 != 0LL) & (unsigned __int64)(a1 + 8)),
                     &stru_180602DE8,
                     1,
                     *v10,
                     (DWORD *)a1 + 465,
                     0LL);
              if ( v8 >= 0 )
              {
                SendMessageW(*((HWND *)a1 + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
                sub_180450300(a1);
              }
            }
          }
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
        }
        if ( v8 >= 0 )
          return (unsigned int)v8;
      }
LABEL_14:
      sub_18044FA34(a1);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)-2147467259;
}
