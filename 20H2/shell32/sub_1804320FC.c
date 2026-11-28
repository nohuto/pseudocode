/*
 * XREFs of sub_1804320FC @ 0x1804320FC
 * Callers:
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 * Callees:
 *     sub_18001F7D0 @ 0x18001F7D0 (sub_18001F7D0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F950 @ 0x18042F950 (sub_18042F950.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804320FC(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF

  v4 = (__int64 *)(a1 + 176);
  if ( sub_18001F7D0((__int64 *)(a1 + 176)) )
  {
    v5 = 0;
    v6 = 0;
    while ( v6 < a2 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 904) + 56LL))(
             *(_QWORD *)(a1 + 904),
             *(unsigned int *)(a1 + 896),
             v6,
             &unk_1805F5A70,
             &v8) < 0 )
      {
        sub_1800E2310(&v8);
        break;
      }
      v5 = sub_18042F950(a1, v8, (__int64)v9);
      if ( v5 >= 0 )
      {
        v5 = sub_1800E067C(v4, v9);
        if ( v5 < 0 )
          sub_180432D40(v9, 0LL);
      }
      sub_1800E2310(&v8);
      ++v6;
      if ( v5 < 0 )
        break;
    }
    if ( v5 < 0 && *v4 )
    {
      sub_1800A75B0((LPVOID)*v4, (unsigned int (__fastcall *)(__int64, __int64))sub_180432D40, 0LL);
      *v4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
