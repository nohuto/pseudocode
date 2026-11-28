/*
 * XREFs of sub_1802885F8 @ 0x1802885F8
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802874FC @ 0x1802874FC (sub_1802874FC.c)
 *     sub_18028780C @ 0x18028780C (sub_18028780C.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 *     sub_180288CB4 @ 0x180288CB4 (sub_180288CB4.c)
 *     sub_18028B96C @ 0x18028B96C (sub_18028B96C.c)
 */

void __fastcall sub_1802885F8(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v4; // rax
  const ITEMIDLIST *v5; // rsi
  IShellFolder *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  HWND v11; // rcx
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  WCHAR *v18; // [rsp+58h] [rbp-A8h]
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  VARIANTARG pvarg; // [rsp+78h] [rbp-88h] BYREF
  IID v22; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (*(_DWORD *)(a1 + 40) & 0x14000) == 0 || (*(_DWORD *)(a1 + 40) & 0x3009) != 0 )
  {
    v4 = (const ITEMIDLIST *)sub_180288CB4(a1, *(_QWORD *)(a2 + 96), *(_QWORD *)(a2 + 136));
    v5 = v4;
    if ( v4 )
    {
      v6 = *(IShellFolder **)(a1 + 96);
      if ( v6 )
      {
        ppv = 0LL;
        if ( v4->mkid.cb )
          SHCreateItemWithParent(0LL, v6, v4, &stru_1805F46A0, &ppv);
        else
          SHGetItemFromObject((IUnknown *)v6, &stru_1805F46A0, &ppv);
        if ( ppv )
        {
          v7 = 1;
          sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, &v22);
          if ( (*(_BYTE *)(a1 + 40) & 9) != 0 )
          {
            LODWORD(v15) = 0;
            (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, 1342177280LL, &v15);
            if ( ((*(_BYTE *)(a1 + 40) & 1) == 0 || (v15 & 0x40000000) == 0)
              && ((*(_BYTE *)(a1 + 40) & 8) == 0 || (v15 & 0x10000000) == 0) )
            {
              v8 = *(_QWORD *)&v22.Data1 - 0x11D14BF0C0542A90LL;
              if ( *(_QWORD *)&v22.Data1 == 0x11D14BF0C0542A90LL )
                v8 = *(_QWORD *)v22.Data4 - 0x49C80DC9A000EE83LL;
              if ( v8 )
              {
                v7 = 0;
LABEL_29:
                sub_18028780C(*(HWND *)(a1 + 64), v7);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                goto LABEL_30;
              }
            }
          }
          else
          {
            if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
            {
              v9 = *(_QWORD *)&v22.Data1 - 0x11D14BF0C0542A90LL;
              if ( *(_QWORD *)&v22.Data1 == 0x11D14BF0C0542A90LL )
                v9 = *(_QWORD *)v22.Data4 - 0x49C80DC9A000EE83LL;
              v7 = v9 == 0;
            }
            else
            {
              if ( (*(_DWORD *)(a1 + 40) & 0x2000) == 0 )
                goto LABEL_27;
              v7 = 0;
              if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 96))(
                     *(_QWORD *)(a1 + 96),
                     &stru_1805F4748,
                     &v15) < 0 )
                goto LABEL_29;
              if ( (*(int (__fastcall **)(__int64, const ITEMIDLIST *, __int128 *, VARIANTARG *))(*(_QWORD *)v15 + 136LL))(
                     v15,
                     v5,
                     &xmmword_1806023F0,
                     &pvarg) >= 0 )
              {
                v10 = *(_QWORD *)(pvarg.llVal + 16);
                if ( (*(_BYTE *)(v10 + 8) & 0xF) == 3 )
                  v7 = *(_DWORD *)(v10 + 4) == 2;
                VariantClear(&pvarg);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            if ( !v7 )
              goto LABEL_29;
          }
LABEL_27:
          if ( (unsigned int)sub_18028B96C(ppv) )
            v7 &= -((*(_DWORD *)(a1 + 40) & 0x14000) != 0);
          goto LABEL_29;
        }
      }
    }
  }
LABEL_30:
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
  {
    v11 = *(HWND *)(a1 + 72);
    String[0] = 0;
    v20 = 0LL;
    lParam[1] = *(_QWORD *)(a2 + 96);
    lParam[0] = 1LL;
    v17 = 0LL;
    v18 = String;
    v19 = 0LL;
    LODWORD(v19) = 260;
    SendMessageW(v11, 0x113Eu, 0LL, (LPARAM)lParam);
    SetWindowTextW(*(HWND *)(a1 + 80), String);
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    v12 = sub_1802880AC(*(HWND *)(a1 + 72), *(_QWORD *)(a2 + 96));
    v13 = v12;
    if ( v12 )
    {
      sub_1802874FC(a1, 2LL, (__int64)v12);
      CoTaskMemFree(v13);
    }
  }
}
