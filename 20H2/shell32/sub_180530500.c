/*
 * XREFs of sub_180530500 @ 0x180530500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805295F0 @ 0x1805295F0 (sub_1805295F0.c)
 *     sub_18053003C @ 0x18053003C (sub_18053003C.c)
 *     sub_180530394 @ 0x180530394 (sub_180530394.c)
 */

__int64 __fastcall sub_180530500(__int64 a1, void **a2)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v7 = sub_180530394(a1);
  if ( v7 >= 0 )
  {
    v7 = 1;
    if ( (int)sub_18053003C(v6, v5, &v9) >= 0 )
    {
      v7 = sub_1805295F0(v9, a2);
      if ( v7 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 80);
        if ( v8 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v8 + 88));
        else
          v7 = -2147418113;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
