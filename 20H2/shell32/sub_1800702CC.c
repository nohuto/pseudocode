/*
 * XREFs of sub_1800702CC @ 0x1800702CC
 * Callers:
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 * Callees:
 *     sub_1800703D0 @ 0x1800703D0 (sub_1800703D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800702CC(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128))(*(_QWORD *)(a1 + 128), &riid, &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &stru_1805F47A8, &v7);
    if ( v2 >= 0 )
    {
      v4 = v7;
      *(_OWORD *)(a1 + 176) = *(_OWORD *)(a1 + 160);
      if ( !(unsigned int)sub_1800703D0(v3, v4, a1 + 160) )
      {
        v5 = v7;
        *(IID *)(a1 + 160) = stru_180602260;
        SHCORE_142(v5, a1 + 160);
        *(_DWORD *)(a1 + 192) = 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
