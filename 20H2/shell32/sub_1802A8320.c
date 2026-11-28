/*
 * XREFs of sub_1802A8320 @ 0x1802A8320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_1802A8260 @ 0x1802A8260 (sub_1802A8260.c)
 *     sub_1802A8600 @ 0x1802A8600 (sub_1802A8600.c)
 *     StgMakeUniqueName @ 0x1802CA4A0 (StgMakeUniqueName.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A8320(
        __int64 a1,
        const WCHAR *a2,
        char a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 *a9)
{
  int v12; // ebx
  DWORD v13; // ebx
  HRESULT UniqueName; // eax
  HRESULT v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PCWSTR pszName[10]; // [rsp+40h] [rbp-69h] BYREF
  void *ppv; // [rsp+90h] [rbp-19h] BYREF
  IStorage *pstgParent; // [rsp+98h] [rbp-11h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, __int64, __int64 *); // [rsp+A0h] [rbp-9h] BYREF

  *a7 = 0LL;
  *a9 = 0LL;
  pstgParent = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, IStorage **))(**(_QWORD **)(a1 + 16) + 24LL))(
          *(_QWORD *)(a1 + 16),
          0LL,
          &unk_18064F070,
          &stru_18060E1F8,
          &pstgParent);
  if ( v12 >= 0 )
  {
    v13 = (a5 & 2) << 11;
    memset(pszName, 0, sizeof(pszName));
    ppv = 0LL;
    if ( (a3 & 0x10) != 0 )
    {
      sub_18001D3AC((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        UniqueName = StgMakeUniqueName(pstgParent, a2, v13, &stru_18060E1F8, &ppv);
      else
        UniqueName = sub_1802A8600((_DWORD)pstgParent, (_DWORD)a2, v13, (unsigned int)&stru_18060E1F8, (__int64)&ppv);
      v12 = UniqueName;
      if ( UniqueName >= 0 )
        v12 = (*(__int64 (__fastcall **)(void *, PCWSTR *, _QWORD))(*(_QWORD *)ppv + 136LL))(ppv, pszName, 0LL);
      sub_18001D3AC((__int64 *)&ppv);
    }
    else
    {
      sub_18001DEC0((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        v15 = StgMakeUniqueName(pstgParent, a2, v13, &stru_1805F6110, &ppv);
      else
        v15 = sub_1802A8600((_DWORD)pstgParent, (_DWORD)a2, v13, (unsigned int)&stru_1805F6110, (__int64)&ppv);
      v12 = v15;
      if ( v15 >= 0 )
        v12 = (*(__int64 (__fastcall **)(void *, PCWSTR *, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, pszName, 0LL);
      sub_18001DEC0((__int64 *)&ppv);
    }
    if ( v12 >= 0 )
    {
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      v12 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 16), pszName[0], 0LL, &stru_1805F46A0, &ppv);
      if ( v12 >= 0 )
      {
        v23 = 0LL;
        sub_18001D3AC((__int64 *)&v23);
        v12 = sub_1802A8260((__int64)ppv, v16, v17, v18, &v23);
        if ( v12 >= 0 )
        {
          v12 = (**v23)(v23, a8, a9);
          if ( v12 >= 0 )
          {
            v12 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a6, a7);
            if ( v12 < 0 )
              sub_180071A98(a9);
          }
        }
        sub_18001D3AC((__int64 *)&v23);
      }
      CoTaskMemFree((LPVOID)pszName[0]);
      sub_18001DEC0((__int64 *)&ppv);
    }
  }
  sub_18001D3AC((__int64 *)&pstgParent);
  return (unsigned int)v12;
}
