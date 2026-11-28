/*
 * XREFs of sub_1800D9580 @ 0x1800D9580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9658 @ 0x1800D9658 (sub_1800D9658.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D9580(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
  if ( v4 >= 0 )
  {
    sub_1800D9658(a1, ppv);
    v4 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805FFB48, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
