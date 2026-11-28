/*
 * XREFs of sub_18032D950 @ 0x18032D950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032B248 @ 0x18032B248 (sub_18032B248.c)
 */

__int64 __fastcall sub_18032D950(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    v9 = 0LL;
    sub_18001D3AC((__int64 *)&v9);
    v6 = sub_18032B248((__int64 *)&v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (**v9)(v9, a2, a3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 507;
    }
    else
    {
      v7 = 506;
    }
    sub_18006CA9C(
      (int)retaddr,
      v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v6);
LABEL_9:
    sub_18001D3AC((__int64 *)&v9);
    return v5;
  }
  v5 = -2147221232;
  sub_18006CA9C(
    (int)retaddr,
    503,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    -2147221232);
  return v5;
}
