/*
 * XREFs of sub_180297740 @ 0x180297740
 * Callers:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18029670C @ 0x18029670C (sub_18029670C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180297740(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int *p_cb; // rsi
  char *v8; // rax
  HRESULT v9; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  STGMEDIUM v15; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( a3 )
  {
    v5 = sub_180005DE8(a1, (__int64)&v15, (__int64)&pidl);
    if ( v5 >= 0 )
    {
      p_cb = (unsigned int *)&pidl->mkid.cb;
      if ( a2 < *(_DWORD *)&pidl->mkid.cb )
      {
        psfRoot = 0LL;
        sub_18001D3AC((__int64 *)&psfRoot);
        v5 = SHBindToObject(0LL, (LPCITEMIDLIST)((char *)p_cb + p_cb[1]), 0LL, &stru_1805F47A8, (void **)&psfRoot);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_18001D3AC((__int64 *)&ppv);
          v8 = sub_180005DC4(p_cb, a2);
          v5 = SHBindToFolderIDListParentEx(psfRoot, (LPCITEMIDLIST)v8, 0LL, &stru_1805F47A8, &ppv, &pidl);
          if ( v5 >= 0 )
          {
            ppvItem = 0LL;
            sub_18001DEC0((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, pidl, &stru_1805F46A0, &ppvItem);
            v5 = v9;
            if ( v9 >= 0 )
            {
              v5 = sub_18029670C((__int64)ppvItem);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 40LL))(
                       ppv,
                       pidl,
                       0LL,
                       &stru_1805F6110,
                       a3 + 8);
                if ( v5 >= 0 )
                  *(_DWORD *)a3 = 4;
              }
            }
            else
            {
              sub_1801E13B8(
                (int)retaddr,
                635,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
                v9);
            }
            sub_18001DEC0((__int64 *)&ppvItem);
          }
          sub_18001D3AC((__int64 *)&ppv);
        }
        sub_18001D3AC((__int64 *)&psfRoot);
      }
      else
      {
        v5 = -2147221400;
      }
      sub_180005D84(v6, &v15);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
