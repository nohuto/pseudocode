/*
 * XREFs of ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x1803771E0
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803765A0 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 *     StgMakeUniqueName @ 0x180299CD0 (StgMakeUniqueName.c)
 */

__int64 __fastcall CDynamicStorage::_EnsureDirectory(void **this)
{
  int UniqueName; // ebx
  void **ppv; // rdi
  __int64 v4; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-288h] BYREF
  _QWORD v7[10]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  UniqueName = 0;
  ppv = this + 5;
  if ( !this[5] )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, pszName) )
    {
      UniqueName = ILCreateFromPathEx(pszName, v4, 2, (LPITEMIDLIST *)&pidl, 0LL);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0LL, pidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, this + 6);
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(
                         (IStorage *)this[6],
                         L"dynastg",
                         2u,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         ppv);
          if ( UniqueName < 0
            || (memset_0(v7, 0, sizeof(v7)),
                UniqueName = (*(__int64 (__fastcall **)(void *, _QWORD *, _QWORD))(*(_QWORD *)*ppv + 136LL))(
                               *ppv,
                               v7,
                               0LL),
                UniqueName < 0) )
          {
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
            SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
          }
          else
          {
            this[7] = (void *)v7[0];
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return (unsigned int)UniqueName;
}
