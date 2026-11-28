/*
 * XREFs of sub_1803AB2B0 @ 0x1803AB2B0
 * Callers:
 *     sub_1803AA670 @ 0x1803AA670 (sub_1803AA670.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     StgMakeUniqueName @ 0x1802CA4A0 (StgMakeUniqueName.c)
 */

__int64 __fastcall sub_1803AB2B0(__int64 a1)
{
  int UniqueName; // ebx
  void **ppv; // rdi
  __int64 v4; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-288h] BYREF
  _QWORD v7[10]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  UniqueName = 0;
  ppv = (void **)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, pszName) )
    {
      UniqueName = sub_1802746C8(pszName, v4, 2, (LPITEMIDLIST *)&pidl, 0LL);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0LL, pidl, 0LL, &stru_18060E1F8, (void **)(a1 + 48));
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(*(IStorage **)(a1 + 48), L"dynastg", 2u, &stru_18060E1F8, ppv);
          if ( UniqueName < 0
            || (memset(v7, 0, sizeof(v7)),
                UniqueName = (*(__int64 (__fastcall **)(void *, _QWORD *, _QWORD))(*(_QWORD *)*ppv + 136LL))(
                               *ppv,
                               v7,
                               0LL),
                UniqueName < 0) )
          {
            sub_1800444F8((__int64 *)(a1 + 48));
            sub_1800444F8((__int64 *)ppv);
          }
          else
          {
            *(_QWORD *)(a1 + 56) = v7[0];
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return (unsigned int)UniqueName;
}
