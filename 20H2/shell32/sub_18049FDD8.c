/*
 * XREFs of sub_18049FDD8 @ 0x18049FDD8
 * Callers:
 *     sub_1803E6180 @ 0x1803E6180 (sub_1803E6180.c)
 * Callees:
 *     sub_18000A5A8 @ 0x18000A5A8 (sub_18000A5A8.c)
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049C588 @ 0x18049C588 (sub_18049C588.c)
 *     sub_18049F090 @ 0x18049F090 (sub_18049F090.c)
 */

__int64 __fastcall sub_18049FDD8(
        IUnknown *punkSite,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        _QWORD *a3)
{
  IUnknown *v5; // rdi
  signed int v6; // esi
  LPVOID v7; // rax
  IUnknown *v8; // rax
  __int64 (__fastcall **v9)(_QWORD, const IID *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, const IID *, __int64 *); // rbx
  HMENU PopupMenu; // rbx
  char v12; // r15
  int MenuItemCount; // r13d
  signed int v14; // r14d
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  _QWORD *v18; // [rsp+60h] [rbp-9h]
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  __int64 v20; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v21; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF

  v18 = a3;
  *a3 = 0LL;
  v21 = 0LL;
  sub_18001D3AC((__int64 *)&v21);
  v21 = 0LL;
  punk = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = sub_1801119B0(0x68uLL);
  if ( v7 && (v8 = (IUnknown *)sub_18049C588((__int64)v7), (punk = v8) != 0LL) )
  {
    punk = 0LL;
    v5 = v8;
    v21 = v8;
  }
  else
  {
    v6 = -2147024882;
  }
  sub_18001D3AC((__int64 *)&punk);
  if ( v6 >= 0 )
  {
    v9 = *a2;
    punk = 0LL;
    v10 = v9[3];
    sub_18001D3AC((__int64 *)&punk);
    v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, IUnknown **))v10)(
           a2,
           0LL,
           &unk_1805F6618,
           &stru_1805F4A18,
           &punk);
    if ( v6 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu || (v6 = sub_180036360(), v6 >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        v6 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
               punk,
               PopupMenu,
               0LL,
               1LL,
               0x7FFF,
               2);
        IUnknown_SetSite(punk, 0LL);
        if ( v6 >= 0 )
        {
          v22 = 0LL;
          *(_QWORD *)&v16 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v16 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v12 = 0;
          v17 = 14;
          if ( (int)sub_18000A654((__int64)&v22, a2, 1u, (__int64)&v16, 1u) >= 0 )
          {
            v17 = 14;
            v16 = xmmword_180602A20;
            if ( (int)sub_18000A5A8(&v22, &v16, (LONG *)&v20) >= 0 )
              v12 = (_DWORD)v20 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v14 = 0;
          do
          {
            if ( v14 >= MenuItemCount )
              break;
            v20 = 0LL;
            sub_18001D3AC(&v20);
            if ( (int)sub_18049F090(v12, PopupMenu, (__int64)a2, (__int64 *)punk, v14, &v20) >= 0 && v20 )
              v6 = ((__int64 (__fastcall *)(IUnknown *))v5->lpVtbl[4].AddRef)(v5);
            sub_18001D3AC(&v20);
            ++v14;
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
            v6 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, _QWORD *))v5->lpVtbl->QueryInterface)(
                   v5,
                   &xmmword_180607250,
                   v18);
          sub_18001D3AC(&v22);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    sub_18001D3AC((__int64 *)&punk);
  }
  sub_18001D3AC((__int64 *)&v21);
  return (unsigned int)v6;
}
