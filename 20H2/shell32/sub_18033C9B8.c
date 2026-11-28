/*
 * XREFs of sub_18033C9B8 @ 0x18033C9B8
 * Callers:
 *     sub_18033C7B8 @ 0x18033C7B8 (sub_18033C7B8.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9184 @ 0x1801E9184 (sub_1801E9184.c)
 *     sub_1801EA700 @ 0x1801EA700 (sub_1801EA700.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_18021B3D8 @ 0x18021B3D8 (sub_18021B3D8.c)
 *     sub_18033AFC0 @ 0x18033AFC0 (sub_18033AFC0.c)
 */

__int64 __fastcall sub_18033C9B8(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  void *v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  void *v14; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-10h] BYREF

  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 104), &stru_1805F46A0, &ppv);
  if ( v2 >= 0 )
  {
    if ( sub_1801EA700((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv) )
      goto LABEL_18;
    v2 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v17);
    if ( v2 < 0 )
      goto LABEL_18;
    ppunk = 0LL;
    if ( (unsigned int)sub_180204F88((__int64)ppv) )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F4668,
             &stru_1805FEB68);
      if ( v2 < 0 )
        goto LABEL_17;
      v5 = sub_18033AFC0((__int64)v14, v3, (__int64)ppv, v4, (int)&v14, v11, v12, &ppunk);
      v6 = v14;
    }
    else
    {
      if ( SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 104), 0LL, &stru_1805FCBF8, &v14) >= 0 )
      {
        v8 = sub_1801E9184((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v14, v7, &ppunk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v8 >= 0 )
          goto LABEL_12;
      }
      v2 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_1805F5500, &pv);
      if ( v2 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v2;
      }
      v5 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, void *, IUnknown **))(*(_QWORD *)v17 + 32LL))(
             v17,
             pv,
             &unk_180627A20,
             &ppunk);
      v6 = pv;
    }
    v2 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v2 >= 0 )
    {
LABEL_12:
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pv);
      if ( v2 >= 0 )
      {
        v2 = sub_18021B3D8(*(char **)(a1 + 104), 8, v9, (const WCHAR *)pv, (WCHAR *)ppunk, 0LL, (ITEMIDLIST **)&v14);
        if ( v2 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 104));
          *(_QWORD *)(a1 + 104) = v14;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
