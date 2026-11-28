/*
 * XREFs of sub_1804471A8 @ 0x1804471A8
 * Callers:
 *     sub_180446F58 @ 0x180446F58 (sub_180446F58.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804471A8(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // ebx
  LPITEMIDLIST v7; // rcx
  SFGAOF psfgaoOut[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  *(_QWORD *)psfgaoOut = 0LL;
  sub_18001D3AC((__int64 *)psfgaoOut);
  Instance = CoCreateInstance(&stru_180601FF0, 0LL, 0x15u, &stru_180604C68, (LPVOID *)psfgaoOut);
  if ( Instance >= 0 )
  {
    ppidl = 0LL;
    Instance = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      sub_18001DEC0(&v10);
      Instance = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v10);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)psfgaoOut + 88LL))(
                     *(_QWORD *)psfgaoOut,
                     v10);
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))psfgaoOut)(
                       *(_QWORD *)psfgaoOut,
                       &stru_180604C68,
                       a4);
      }
      sub_18001DEC0(&v10);
    }
    v7 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v7);
  }
  sub_18001D3AC((__int64 *)psfgaoOut);
  return (unsigned int)Instance;
}
