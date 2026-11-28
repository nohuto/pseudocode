/*
 * XREFs of sub_1804E55FC @ 0x1804E55FC
 * Callers:
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1804E5C1C @ 0x1804E5C1C (sub_1804E5C1C.c)
 *     sub_1804E7634 @ 0x1804E7634 (sub_1804E7634.c)
 */

char __fastcall sub_1804E55FC(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+10h] BYREF

  v18 = a1;
  v9 = sub_1804E7634(a1, sub_1804E5390);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = sub_1800483F8(*(_QWORD *)(v9 + 8), 0x800000000000LL);
    if ( (_BYTE)v9 )
    {
      LOBYTE(v18) = 14;
      v13 = *a6;
      v11 = *a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a2;
      v14 = v11;
      LOBYTE(v9) = sub_1804E5C1C(
                     v10,
                     (int)&dword_18061D902,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return v9;
}
