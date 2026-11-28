/*
 * XREFs of sub_18024D83C @ 0x18024D83C
 * Callers:
 *     sub_18024DABC @ 0x18024DABC (sub_18024DABC.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024EDC4 @ 0x18024EDC4 (sub_18024EDC4.c)
 */

__int64 __fastcall sub_18024D83C(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, _DWORD *a5)
{
  int v8; // ebx
  BOOL v9; // ecx
  int v10; // eax
  LPCWSTR pszStr1; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  IShellFolder *pshf; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v19[148]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v21[528]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset(&v19[1], 0, 0x24CuLL);
  v19[0] = 128;
  v8 = sub_1800AD5F8(0LL, (__int64)v19, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(a3, pbc, &stru_1805F46A0, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pszStr1);
      if ( v8 >= 0 )
      {
        v9 = 1;
        if ( a2 && *a2 )
          v9 = StrCmpICW(pszStr1, a2) != 0;
        if ( v9 )
        {
          LoadStringW(hInstance, 0x5B32u, Buffer, 260);
          sub_180056860(v21, 260LL, (const char *)Buffer, pszStr1);
          v8 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_1805F4690, &v17);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   0LL,
                   &pshf,
                   &pidl);
            if ( v8 >= 0 )
            {
              v10 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
              v8 = sub_18024EDC4((_DWORD)ppv, v10, (_DWORD)pszStr1, (unsigned int)v21);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 40LL))(a4, v14);
                if ( v8 >= 0 )
                  ++*a5;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              CoTaskMemFree((LPVOID)pidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
