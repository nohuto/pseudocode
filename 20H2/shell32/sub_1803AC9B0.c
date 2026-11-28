/*
 * XREFs of sub_1803AC9B0 @ 0x1803AC9B0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047982C @ 0x18047982C (sub_18047982C.c)
 *     sub_180479D08 @ 0x180479D08 (sub_180479D08.c)
 *     sub_180479E40 @ 0x180479E40 (sub_180479E40.c)
 */

__int64 __fastcall sub_1803AC9B0(__int64 a1, IUnknown *a2)
{
  HRESULT v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID dwItem1; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+60h] [rbp-A0h]
  _BYTE v13[528]; // [rsp+70h] [rbp-90h] BYREF

  if ( CoCreateInstance(&rclsid, 0LL, 1u, &stru_1805F6648, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(&stru_180602030, 0LL, 1u, &stru_180634820, &dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)dwItem1 + 16LL))(dwItem1);
      }
      if ( CoCreateInstance(&stru_18064FD08, 0LL, 1u, &stru_180634830, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v6 + 104LL))(v6, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, __int64))(*(_QWORD *)(a1 - 72) + 24LL))(a1 - 72, ppidl, 25LL);
    if ( v4 == -2147023728 )
      v4 = 1;
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &unk_1805F6618,
         &stru_1805F6628,
         &v10) >= 0 )
  {
    if ( (unsigned int)sub_180479D08(v10, 0LL, v13, 260LL) )
    {
      v4 = sub_180479E40((a1 - 80) & -(__int64)(a1 != 104), v13, 25LL);
      if ( v4 == -2147023728 )
        v4 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( (int)sub_18047982C() >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v12 = 0;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    LOWORD(dwItem1) = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
