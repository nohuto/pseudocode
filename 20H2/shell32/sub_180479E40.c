/*
 * XREFs of sub_180479E40 @ 0x180479E40
 * Callers:
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 *     sub_18031C1D0 @ 0x18031C1D0 (sub_18031C1D0.c)
 *     sub_1803AC9B0 @ 0x1803AC9B0 (sub_1803AC9B0.c)
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180479D08 @ 0x180479D08 (sub_180479D08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180479E40(int (__fastcall ***a1)(_QWORD, void *, __int64 *), const WCHAR *a2, unsigned int a3)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a1)[3])(a1, &v14);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v14 + 24LL))(
             v14,
             1LL,
             &pidl,
             0LL) )
      {
        break;
      }
      if ( SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_1805F6618,
               &stru_1805F6628,
               &v12) >= 0 )
        {
          if ( (unsigned int)sub_180479D08(v12, 0LL, String2, 0x104u)
            && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
          {
            v7 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
          }
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v12)[2])(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( !v7 );
    if ( v7 )
    {
      sub_180009300(dword_1806DB900, 1u);
      v15[0] = 0LL;
      v8 = **a1;
      sub_18001D3AC(v15);
      if ( v8(a1, &unk_18060F550, v15) < 0 )
        v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), ITEMIDLIST *, _QWORD, _QWORD))(*a1)[16])(
               a1,
               v7,
               0LL,
               a3);
      else
        v9 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)v15[0] + 24LL))(v15[0], v7, a3);
      v6 = v9;
      sub_18001D3AC(v15);
      CoTaskMemFree(v7);
    }
    else
    {
      v6 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}
