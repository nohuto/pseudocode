/*
 * XREFs of sub_1804FB050 @ 0x1804FB050
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 */

__int64 __fastcall sub_1804FB050(__int64 a1)
{
  int v2; // ebx
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(*(_QWORD *)(a1 + 320), &unk_180606C50, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
    if ( v3 >= 0 )
    {
      sub_180071A98((__int64 *)(a1 + 368));
      sub_180071A98((__int64 *)(a1 + 376));
      LOBYTE(v2) = (int)sub_1804FA370(a1) >= 0;
      *(_DWORD *)(a1 + 444) = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
