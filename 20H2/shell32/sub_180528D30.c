/*
 * XREFs of sub_180528D30 @ 0x180528D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180528250 @ 0x180528250 (sub_180528250.c)
 */

__int64 __fastcall sub_180528D30(__int64 a1, OLECHAR *a2)
{
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  if ( !SysStringLen(a2) )
    return 2147942487LL;
  v5 = sub_180528250(a1);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionByName(a2, &stru_1805F6C38, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 24LL))(ppv, v8);
      if ( v5 >= 0 )
      {
        v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120))(
               *(_QWORD *)(a1 + 120),
               &stru_1805FDD10,
               &v6);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 136LL))(v6, v8, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
