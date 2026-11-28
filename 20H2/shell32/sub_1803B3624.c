/*
 * XREFs of sub_1803B3624 @ 0x1803B3624
 * Callers:
 *     sub_1803B3700 @ 0x1803B3700 (sub_1803B3700.c)
 *     sub_1803B3780 @ 0x1803B3780 (sub_1803B3780.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B3624(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // eax
  void *v4; // rcx
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 20) = 1;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v2 = SHCreateItemFromParsingName(Filename, 0LL, &stru_1805F46A0, &ppv);
      *(_DWORD *)(a1 + 32) = v2;
      if ( v2 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_1805F6618,
               &qword_1805F3A80,
               a1 + 24);
        v4 = ppv;
        *(_DWORD *)(a1 + 32) = v3;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = sub_180036360();
    }
  }
  return *(unsigned int *)(a1 + 32);
}
