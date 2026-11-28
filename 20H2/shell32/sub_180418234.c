/*
 * XREFs of sub_180418234 @ 0x180418234
 * Callers:
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 *     sub_180417F00 @ 0x180417F00 (sub_180417F00.c)
 */

__int64 __fastcall sub_180418234(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  result = sub_18006DE60(a1, &v3);
  if ( (int)result >= 0 )
  {
    result = sub_180417F00(a1, &v5);
    if ( (int)result >= 0 )
    {
      if ( (int)sub_180260BCC(*(IUnknown **)(a1 + 216), v5, 0, &v4) >= 0 )
      {
        SHInvokeCommandOnContextMenu(v3, *(_QWORD *)(a1 + 216), v4, 0LL, "removeproperties");
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
