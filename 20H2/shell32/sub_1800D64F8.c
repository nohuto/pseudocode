/*
 * XREFs of sub_1800D64F8 @ 0x1800D64F8
 * Callers:
 *     sub_18001D94C @ 0x18001D94C (sub_18001D94C.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_1800D6394 @ 0x1800D6394 (sub_1800D6394.c)
 *     sub_18025F630 @ 0x18025F630 (sub_18025F630.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 *     sub_180260CF8 @ 0x180260CF8 (sub_180260CF8.c)
 *     sub_180262C0C @ 0x180262C0C (sub_180262C0C.c)
 *     sub_1804BF2C0 @ 0x1804BF2C0 (sub_1804BF2C0.c)
 *     sub_1804BFA70 @ 0x1804BFA70 (sub_1804BFA70.c)
 *     sub_1804BFBC0 @ 0x1804BFBC0 (sub_1804BFBC0.c)
 *     sub_1804C1010 @ 0x1804C1010 (sub_1804C1010.c)
 * Callees:
 *     sub_1800D65D4 @ 0x1800D65D4 (sub_1800D65D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D64F8(IUnknown *punk, IID *riid, void **ppvOut)
{
  HRESULT Service; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOuta; // [rsp+28h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(punk, &guidService, riid, ppvOut);
  if ( Service < 0 )
  {
    Service = sub_1800D65D4(punk, (IID *)&stru_1805FEE50, &ppvOuta);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOuta + 120LL))(ppvOuta, &v8);
      if ( Service >= 0 )
      {
        Service = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v8)(v8, riid, ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)Service;
}
