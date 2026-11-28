/*
 * XREFs of sub_18031BE30 @ 0x18031BE30
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031C12C @ 0x18031C12C (sub_18031C12C.c)
 *     sub_18031C1D0 @ 0x18031C1D0 (sub_18031C1D0.c)
 *     sub_18031C278 @ 0x18031C278 (sub_18031C278.c)
 *     sub_18031C2B4 @ 0x18031C2B4 (sub_18031C2B4.c)
 *     sub_18047982C @ 0x18047982C (sub_18047982C.c)
 *     sub_180479D08 @ 0x180479D08 (sub_180479D08.c)
 *     sub_180479E40 @ 0x180479E40 (sub_180479E40.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031BE30(__int64 a1, IUnknown *a2)
{
  int (__fastcall *v4)(LPVOID, IUnknown *, LPVOID *); // rbx
  HRESULT v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID dwItem1; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[528]; // [rsp+70h] [rbp-90h] BYREF

  pv = 0LL;
  if ( CoCreateInstance(&rclsid, 0LL, 1u, &stru_1805F6648, &ppv) >= 0 )
  {
    v4 = *(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL);
    sub_180058D2C(&pv, 0LL);
    if ( v4(ppv, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(&stru_180602030, 0LL, 1u, &stru_180634820, &dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)dwItem1 + 16LL))(dwItem1);
      }
      if ( CoCreateInstance(&stru_18064FD08, 0LL, 1u, &stru_180634830, &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 104LL))(v10, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v5 = SHGetIDListFromObject(a2, &ppidl);
  v6 = a1 - 104;
  if ( v5 >= 0 )
  {
    sub_18031C12C(&unk_1806D8C78, 0LL);
    v5 = sub_18031C278(v6, ppidl);
    if ( v5 >= 0 )
      v5 = sub_18031C2B4(v7, ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &unk_1805F6618,
         &stru_1805F6628,
         &v13) >= 0 )
  {
    if ( (unsigned int)sub_180479D08(v13, 0LL, v17, 260LL) )
    {
      v5 = sub_180479E40((v6 + 24) & -(__int64)(v6 != 0), v17, 18LL);
      if ( v5 == -2147023728 )
        v5 = 1;
      if ( v5 >= 0 )
        v5 = sub_18031C1D0(v8, v17);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( (int)sub_18047982C() >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v16 = 0;
    LOWORD(dwItem1) = 10;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
