/*
 * XREFs of sub_180558AFC @ 0x180558AFC
 * Callers:
 *     sub_1804245F0 @ 0x1804245F0 (sub_1804245F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_180558AFC(_QWORD *a1)
{
  int v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  IID v5; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  v2 = sub_180558A40(&v5);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&stru_180602110, 0LL, 1u, &stru_180650340, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, IID *))(*(_QWORD *)ppv + 24LL))(ppv, &v5);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_180650350, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
