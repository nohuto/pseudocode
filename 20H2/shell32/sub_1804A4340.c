/*
 * XREFs of sub_1804A4340 @ 0x1804A4340
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804A4340(__int64 a1, __int64 a2, const WCHAR *a3)
{
  ITEMIDLIST *v5; // rbx
  int v6; // r11d
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF

  sub_1800BABF0(a3, 0LL, (__int64)a3, (LPITEMIDLIST *)&pidl);
  v5 = (ITEMIDLIST *)pidl;
  v11[1] = pidl;
  if ( pidl )
  {
    v11[0] = ILFindLastID(pidl);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v6 = 1;
    v7 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 72) )
    {
      if ( !v7 )
        *(_DWORD *)(a1 + 80) += *(_DWORD *)(a1 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 76) = *(_QWORD *)(a1 + 60);
      v6 = 29;
      *(_DWORD *)(a1 + 72) = 1;
    }
    v8 = a1 + 76;
    if ( v7 )
    {
      v9 = *(unsigned int *)(a1 + 120);
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 60) + *(_DWORD *)(v7 + 8 * v9) * *(_DWORD *)(a1 + 92) / *(_DWORD *)(a1 + 100);
      *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 64)
                           + *(_DWORD *)(a1 + 96) * *(_DWORD *)(v7 + 8 * v9 + 4) / *(_DWORD *)(a1 + 104);
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, unsigned __int64, int))(*(_QWORD *)a2 + 128LL))(
      a2,
      1LL,
      v11,
      v8 & -(__int64)(*(_BYTE *)(a1 + 53) != 0),
      v6);
  }
  if ( v5 )
    CoTaskMemFree(v5);
}
