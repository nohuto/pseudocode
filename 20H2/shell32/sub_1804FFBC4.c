/*
 * XREFs of sub_1804FFBC4 @ 0x1804FFBC4
 * Callers:
 *     sub_1804FFF10 @ 0x1804FFF10 (sub_1804FFF10.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023502C @ 0x18023502C (sub_18023502C.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_1804FCC10 @ 0x1804FCC10 (sub_1804FCC10.c)
 *     sub_1804FCC64 @ 0x1804FCC64 (sub_1804FCC64.c)
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 *     sub_1804FDAD0 @ 0x1804FDAD0 (sub_1804FDAD0.c)
 *     sub_1804FE480 @ 0x1804FE480 (sub_1804FE480.c)
 *     sub_1804FFA64 @ 0x1804FFA64 (sub_1804FFA64.c)
 *     sub_1804FFFA4 @ 0x1804FFFA4 (sub_1804FFFA4.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 *     sub_180517588 @ 0x180517588 (sub_180517588.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804FFBC4(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // r8
  int v4; // ebx
  const ITEMIDLIST *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  IUnknown *v15; // [rsp+38h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h] BYREF
  int v19[4]; // [rsp+58h] [rbp-29h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v21; // [rsp+88h] [rbp+7h] BYREF
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+A0h] [rbp+1Fh]
  __int64 v24; // [rsp+A8h] [rbp+27h]
  _QWORD v25[2]; // [rsp+B8h] [rbp+37h] BYREF

  v3 = (_DWORD *)a1[11];
  if ( *v3 == 1 )
  {
    sub_18023502C((__int64)v20, (__int64)(a1 + 5), (__int64)(v3 + 10));
  }
  else
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
  }
  v15 = 0LL;
  v4 = -2147418113;
  v5 = (const ITEMIDLIST *)a1[2];
  if ( v5 )
  {
    v4 = SHCreateItemFromIDList(v5, &stru_1805F46A0, &ppv);
    if ( v4 < 0 )
      goto LABEL_32;
    v4 = sub_1804FCC10((IUnknown *)ppv, &v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v7 = a1[1];
    if ( !v7 )
      goto LABEL_32;
    v4 = sub_1804FCC64(v7, a2, (__int64)v3, &v15);
  }
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    v8 = (const ITEMIDLIST *)a1[3];
    if ( v8 )
    {
      v4 = SHCreateItemFromIDList(v8, &stru_1805F46A0, &ppv);
    }
    else
    {
      v4 = sub_1804FFFA4(v15[3].lpVtbl, v6, &punk);
      if ( v4 < 0 )
      {
LABEL_31:
        ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
        goto LABEL_32;
      }
      v4 = sub_1804FE480(*a1, (__int64)v15[3].lpVtbl, (__int64)punk, (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_1804FDAD0(0x8770u, 0x8777u, v9, (__int64)&punk);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
               punk,
               *a1,
               0LL,
               32LL,
               0LL);
        if ( v4 >= 0 )
        {
          if ( (qword_1806DA480 & 0x1000) != 0 )
            sub_1800C9170(v10, &stru_1806229F0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
          v19[0] = 1;
          if ( (*((int (__fastcall **)(struct IUnknownVtbl *, _QWORD, void *, const IID *, __int64 *))v15[3].lpVtbl->QueryInterface
                + 3))(
                 v15[3].lpVtbl,
                 0LL,
                 &unk_1805F4668,
                 &stru_1805FEB68,
                 &v18) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v18 + 96LL))(
                   v18,
                   0LL,
                   &stru_1805F69D8,
                   v25) >= 0 )
            {
              sub_180517588(v25[0], v12, v19);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v4 = sub_1804FD8B8(punk, (__int64)v15, (__int64)ppv);
          if ( v4 >= 0 )
          {
            sub_1804FFA64((__int64)a1, (IUnknown *)v15[3].lpVtbl);
            if ( !v19[0] )
              sub_18050FB5C(sub_1804F8080, v15[3].lpVtbl);
          }
          if ( (qword_1806DA480 & 0x1000) != 0 )
            sub_1800C9170(v13, &stru_180621EA0, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  sub_1804F16E0((__int64)(a1 + 5), v4);
  if ( v23 )
    sub_1800496AC((__int64)&v21);
  sub_180084290((__int64)v20);
}
