/*
 * XREFs of sub_1803FF904 @ 0x1803FF904
 * Callers:
 *     sub_1800126D4 @ 0x1800126D4 (sub_1800126D4.c)
 *     sub_1803FEEA0 @ 0x1803FEEA0 (sub_1803FEEA0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FE3BC @ 0x1803FE3BC (sub_1803FE3BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803FF904(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, void *, void *, __int64 *); // rdi
  LPBC ppbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  ppbc = 0LL;
  sub_18001DEC0((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    sub_18001D3AC((__int64 *)&ppURI);
    if ( CreateUri(a2, 4u, 0LL, &ppURI) < 0 )
      v8 = sub_1803FE3BC((__int64)ppbc, v9, a1);
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(a2, ppbc, &stru_1805F4700, &ppv);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        v10 = ppv;
        v11 = *(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL);
        sub_18001D3AC(&v14);
        v8 = v11(v10, 0LL, &unk_180641E88, &unk_18060F5D0, &v14);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *, _DWORD *, _QWORD *))(*(_QWORD *)v14 + 32LL))(
                 v14,
                 0LL,
                 &unk_1805F3A70,
                 a3,
                 dword_1805F3640,
                 a5);
        sub_18001D3AC(&v14);
      }
      sub_18001D3AC((__int64 *)&ppv);
    }
    sub_18001D3AC((__int64 *)&ppURI);
  }
  sub_18001DEC0((__int64 *)&ppbc);
  return (unsigned int)v8;
}
