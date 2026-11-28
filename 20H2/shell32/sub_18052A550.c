/*
 * XREFs of sub_18052A550 @ 0x18052A550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805295F0 @ 0x1805295F0 (sub_1805295F0.c)
 *     sub_18052A768 @ 0x18052A768 (sub_18052A768.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_18052A550(__int64 a1, void **a2)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v6 = sub_18052A950();
  if ( v6 >= 0 )
  {
    v6 = 1;
    if ( (int)sub_18052A768(a1, v5, &v7) >= 0 )
    {
      v6 = sub_1805295F0(v7, a2);
      if ( v6 >= 0 && *(_DWORD *)(a1 + 24) )
      {
        v6 = sub_18052F34C(a2);
        if ( v6 >= 0 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(*(_QWORD *)(a1 + 88) + 88LL));
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
