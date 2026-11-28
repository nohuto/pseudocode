/*
 * XREFs of sub_1804C810C @ 0x1804C810C
 * Callers:
 *     sub_1804C85E0 @ 0x1804C85E0 (sub_1804C85E0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 *     sub_1804C98E0 @ 0x1804C98E0 (sub_1804C98E0.c)
 */

__int64 __fastcall sub_1804C810C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 result; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  void *v12; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 128) = a2;
  *(_QWORD *)(a1 + 136) = a4;
  *(_QWORD *)(a1 + 144) = a5;
  v8 = sub_180213ECC(a2, ((*(_DWORD *)(a5 + 16) & 0x40) << 22) | 0x254u, a2, (__int64)&punk);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 16));
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned int *))punk->lpVtbl[1].QueryInterface)(
           punk,
           (a1 + 40) & -(__int64)(a1 != 0),
           &v14);
    if ( v8 < 0 )
    {
LABEL_16:
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_17;
    }
    v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 72), &stru_1805F46A0, &ppv);
    if ( v8 < 0 )
    {
LABEL_15:
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v14);
      goto LABEL_16;
    }
    v9 = 16LL;
    if ( *(_DWORD *)a4 != 5 )
      v9 = 128LL;
    v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, __int64, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
           punk,
           ppv,
           v9,
           a3,
           *(_QWORD *)(a4 + 8),
           0LL);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)a4 == 5 )
      {
LABEL_12:
        if ( v8 >= 0 )
          v8 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
        goto LABEL_14;
      }
      v12 = 0LL;
      v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, &v12);
      if ( v8 >= 0 )
      {
        if ( !(unsigned int)sub_1804C98E0(a1, v12) )
          v8 = ((__int64 (__fastcall *)(IUnknown *, void *))punk->lpVtbl[2].Release)(punk, v12);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        goto LABEL_12;
      }
    }
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_15;
  }
LABEL_17:
  *(_QWORD *)(a1 + 128) = 0LL;
  result = (unsigned int)v8;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  return result;
}
