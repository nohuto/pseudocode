/*
 * XREFs of sub_1800E223C @ 0x1800E223C
 * Callers:
 *     sub_1800E21A0 @ 0x1800E21A0 (sub_1800E21A0.c)
 * Callees:
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E223C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( a2 < 0xC )
  {
    v7 = -dword_180611890[a2];
    ppv = 0LL;
    v6 = SHCreateDefaultExtractIcon(&stru_1805F3220, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, L"imageres.dll", v7);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, __int64))ppv)(ppv, a3, a4);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
