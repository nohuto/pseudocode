/*
 * XREFs of sub_18052BF20 @ 0x18052BF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805295F0 @ 0x1805295F0 (sub_1805295F0.c)
 *     sub_18052BC8C @ 0x18052BC8C (sub_18052BC8C.c)
 */

__int64 __fastcall sub_18052BF20(__int64 a1, void **a2)
{
  signed int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( (int)sub_18052BC8C(a1, (__int64)a2, &v8) >= 0 )
    {
      v5 = sub_1805295F0(v8, a2);
      if ( v5 >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 88);
        if ( v7 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v7 + 88));
        else
          v5 = -2147418113;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
