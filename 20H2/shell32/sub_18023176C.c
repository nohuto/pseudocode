/*
 * XREFs of sub_18023176C @ 0x18023176C
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B1EA8 @ 0x1800B1EA8 (sub_1800B1EA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 *     sub_18022ED8C @ 0x18022ED8C (sub_18022ED8C.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_1802311A4 @ 0x1802311A4 (sub_1802311A4.c)
 *     sub_1802314E4 @ 0x1802314E4 (sub_1802314E4.c)
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 */

__int64 __fastcall sub_18023176C(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  LPBC v7; // r10
  int v8; // r15d
  int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  HMENU PopupMenu; // r14
  unsigned int v14; // ebx
  int v15; // eax
  _DWORD *v16; // rdx
  UINT v17; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  LPBC v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR *v23; // [rsp+70h] [rbp-90h]
  WCHAR *v24; // [rsp+A0h] [rbp-60h]
  IID v25; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwszSrc[64]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 160);
  v21[0] = 0LL;
  v7 = 0LL;
  if ( v4 )
  {
    sub_18022ED8C(a1, v4, v21);
    v7 = v21[0];
  }
  v8 = 1;
  punk = 0LL;
  if ( a3 == 1 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, const IID *, IUnknown **))(**(_QWORD **)(a1 + 136) + 24LL))(
           *(_QWORD *)(a1 + 136),
           v7,
           &unk_1805F6618,
           &stru_1805F4A18,
           &punk);
  }
  else if ( a3 )
  {
    v9 = -2147024809;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 136) + 64LL))(
           *(_QWORD *)(a1 + 136),
           0LL,
           &v20);
    if ( v9 < 0 )
      goto LABEL_45;
    v9 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, IUnknown **))(*(_QWORD *)v20 + 24LL))(
           v20,
           v21[0],
           &unk_1805F6618,
           &stru_1805F4A18,
           &punk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v9 >= 0 )
  {
    sub_1802314E4(a1, a2, &v20, &v25);
    v10 = v20;
    if ( (_DWORD)v20 )
      goto LABEL_16;
    v11 = *(_QWORD *)&v25.Data1;
    if ( !*(_QWORD *)&v25.Data1 )
      v11 = *(_QWORD *)v25.Data4;
    if ( v11 )
    {
LABEL_16:
      if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_1806000F8,
             &v20) >= 0 )
      {
        if ( v10 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, v10);
        v12 = *(_QWORD *)&v25.Data1;
        if ( !*(_QWORD *)&v25.Data1 )
          v12 = *(_QWORD *)v25.Data4;
        if ( v12 )
          (*(void (__fastcall **)(__int64, IID *))(*(_QWORD *)v20 + 48LL))(v20, &v25);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v9 = -2147024882;
LABEL_44:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_45;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
    v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           0x7FFF,
           *(_DWORD *)(a1 + 1296) & 0xFFFFEBFF | 0x1000);
    if ( v9 >= 0 )
    {
      if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
      {
        v16 = (_DWORD *)a2;
        goto LABEL_40;
      }
      v14 = *(unsigned __int16 *)(a2 + 16);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1288), v14 + *(_DWORD *)(a1 + 168), String, 80, 0)
        && (v15 = sub_1802311A4(a1, punk, String, PopupMenu, (UINT *)&v20), v15 >= 0) )
      {
        if ( !v15 )
        {
          sub_1800B1EA8(v22, (_DWORD *)a2);
          v23 = (CHAR *)(unsigned __int16)(v20 - 1);
LABEL_32:
          v16 = v22;
LABEL_40:
          v9 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[1].AddRef)(punk, v16);
          v8 = 0;
          goto LABEL_41;
        }
        v9 = -2147467259;
      }
      else
      {
        v9 = sub_1801E5AAC((__int64 *)(-(__int64)(a1 != 0) & (a1 + 16)), v14, pwszSrc, 64);
        if ( v9 >= 0 )
        {
          v9 = -2147467259;
          if ( pwszSrc[0] )
          {
            v17 = sub_18022F454(PopupMenu, (__int64 *)punk, 1u, pwszSrc);
            if ( v17 != -1 && (GetMenuState(PopupMenu, v17, 0x400u) & 3) == 0 )
            {
              sub_1800B1EA8(v22, (_DWORD *)a2);
              SHUnicodeToAnsi(pwszSrc, pszDst, 64);
              v23 = pszDst;
              v24 = pwszSrc;
              goto LABEL_32;
            }
          }
        }
      }
    }
LABEL_41:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
    if ( v8 && a3 == 1 )
      v9 = sub_18023176C(a1, a2, 0LL);
    goto LABEL_44;
  }
LABEL_45:
  sub_1800444F8((__int64 *)v21);
  return (unsigned int)v9;
}
