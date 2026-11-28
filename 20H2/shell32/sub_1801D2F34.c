/*
 * XREFs of sub_1801D2F34 @ 0x1801D2F34
 * Callers:
 *     sub_1801CCEB8 @ 0x1801CCEB8 (sub_1801CCEB8.c)
 *     sub_1801CF0F4 @ 0x1801CF0F4 (sub_1801CF0F4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9A5C @ 0x1801D9A5C (sub_1801D9A5C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801D2F34(_WORD *a1)
{
  int v2; // ebx
  _BYTE v4[64]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v5; // [rsp+70h] [rbp-58h]
  __int64 v6; // [rsp+A0h] [rbp-28h] BYREF
  void *ppv; // [rsp+A8h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCoCreateInstance_0(0LL, &stru_180601FC0, 0LL, &stru_1805FEBA8, &ppv);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, const KNOWNFOLDERID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &stru_18064EEF0,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 88LL))(v6, v4);
      if ( v2 >= 0 )
      {
        if ( v5 )
          v2 = sub_180055790(a1, 260LL, v5);
        else
          v2 = -2147023728;
        sub_1801D9A5C(v4);
      }
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v2;
}
