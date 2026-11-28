/*
 * XREFs of sub_1800F60E8 @ 0x1800F60E8
 * Callers:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800D077C @ 0x1800D077C (sub_1800D077C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027928C @ 0x18027928C (sub_18027928C.c)
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 */

__int64 __fastcall sub_1800F60E8(ITEMIDLIST *Src, __int64 a2, LPITEMIDLIST *a3)
{
  int v6; // ebx
  int v8; // eax
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  ppunk = 0LL;
  v6 = SHCreateItemFromIDList(Src, &stru_1805F46A0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &ppunk);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v6 >= 0 )
  {
LABEL_12:
    if ( ((int (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].QueryInterface)(ppunk, v13) < 0 )
    {
      if ( a2 )
        v8 = sub_18027A9CC(ppunk, a2, v13);
      else
        v8 = -2147467259;
      if ( v8 >= 0 || (v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].AddRef)(ppunk, v13), v6 >= 0) )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, IUnknown **))ppunk->lpVtbl[1].Release)(ppunk, v13, &punk);
        if ( v6 >= 0 )
        {
          v6 = SHGetIDListFromObject(punk, a3);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
    else
    {
      v6 = sub_1800D0680((char *)Src, a3);
    }
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    goto LABEL_6;
  }
  if ( !sub_1800D077C(&Src->mkid.cb) )
  {
LABEL_5:
    if ( v6 < 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  v6 = sub_18027928C(0LL, Src, &pv);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v6 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &stru_1805F46A0, (void **)&punk);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, void **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_1805F45B8,
             &unk_1805F6280,
             &ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v6 >= 0 )
    {
      IUnknown_Set(&ppunk, (IUnknown *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_5;
    }
  }
LABEL_6:
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
