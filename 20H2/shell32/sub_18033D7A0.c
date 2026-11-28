/*
 * XREFs of sub_18033D7A0 @ 0x18033D7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E1394 @ 0x1800E1394 (sub_1800E1394.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031C838 @ 0x18031C838 (sub_18031C838.c)
 *     sub_18033EDA4 @ 0x18033EDA4 (sub_18033EDA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033D7A0(__int64 a1, __int64 *a2, _DWORD *a3, char a4)
{
  unsigned int v8; // esi
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+24h] [rbp-44h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF

  v8 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*(_QWORD *)(a1 + 48)
    || !(unsigned int)sub_1800E1394()
    || (unsigned int)sub_1800A9940(0LL, *(unsigned __int16 **)(a1 + 48), v10, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
    *a3 = 1;
  v18 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v16 = 64;
    v17 = 0;
    sub_18031C838(&v18, &v17, &v16);
  }
  v11 = sub_18033EDA4(a1, *(_QWORD *)(a1 + 48), v8);
  sub_18001D3AC(&v18);
  if ( v11 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v12 = *(_DWORD *)(a1 + 104) | 0x10u;
    v13 = *(_QWORD *)(a1 + 48);
    v14 = *a2;
    if ( v13 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v14 + 64))(a2, v13, v12);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v14 + 56))(
                             a2,
                             *(_QWORD *)(a1 + 16),
                             v12);
  }
  return v11;
}
