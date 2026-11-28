/*
 * XREFs of sub_18024E5AC @ 0x18024E5AC
 * Callers:
 *     sub_18024CBE0 @ 0x18024CBE0 (sub_18024CBE0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021B3D8 @ 0x18021B3D8 (sub_18021B3D8.c)
 *     sub_18024EED0 @ 0x18024EED0 (sub_18024EED0.c)
 */

__int64 __fastcall sub_18024E5AC(__int64 a1, ITEMIDLIST **a2)
{
  int v4; // ebx
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-30h] BYREF
  int v12[2]; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)(a1 + 72), KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, int *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F45B8,
             &qword_1806116B0,
             v12);
      if ( v4 >= 0 )
      {
        v4 = sub_18024EED0((int)v13, v12[0], v5, v6, (__int64)&pv, &v10, &v11);
        if ( v4 >= 0 )
        {
          v4 = sub_18021B3D8(*(char **)(a1 + 32), 0, v7, (const WCHAR *)pv, (WCHAR *)v10, (WCHAR *)v11, a2);
          sub_1800444F8((__int64 *)&v10);
          sub_1800DE7B0((__int64 *)&v11);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
