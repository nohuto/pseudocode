/*
 * XREFs of sub_18032CF80 @ 0x18032CF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032B308 @ 0x18032B308 (sub_18032B308.c)
 *     sub_18032B4A0 @ 0x18032B4A0 (sub_18032B4A0.c)
 *     sub_18032D6E0 @ 0x18032D6E0 (sub_18032D6E0.c)
 *     sub_18032D8E8 @ 0x18032D8E8 (sub_18032D8E8.c)
 */

__int64 __fastcall sub_18032CF80(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  void (__fastcall ***v8)(void *, __int64); // rcx
  void (__fastcall ****v9)(void *, __int64); // rdi
  bool v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v12[2])(void *, __int64); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[15]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[96]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+38h]

  if ( *(_QWORD *)(a1 + 72) )
  {
    sub_18006CA9C(
      (int)retaddr,
      259,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v11 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = a2;
      sub_18001D3AC(&v11);
    }
    LODWORD(v11) = 0;
    sub_18032B4A0(a1, &v10, v15, (ULONG *)&v11);
    v14[0] = off_1805A9078;
    v14[1] = a1;
    v14[13] = v14;
    v6 = sub_18032B308(v5, (__int64)v13, v11, v12);
    v8 = 0LL;
    if ( v6 >= 0 )
      v8 = v12[0];
    v9 = (void (__fastcall ****)(void *, __int64))(a1 + 64);
    if ( v9 != v12 )
    {
      sub_18032D8E8(v9, v8);
      v8 = 0LL;
    }
    if ( v8 )
      sub_18032D6E0(v8, v7);
    sub_1800A9560((__int64)v13);
    return 0LL;
  }
}
