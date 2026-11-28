/*
 * XREFs of sub_180082DF8 @ 0x180082DF8
 * Callers:
 *     sub_180082D80 @ 0x180082D80 (sub_180082D80.c)
 *     sub_18028BE00 @ 0x18028BE00 (sub_18028BE00.c)
 * Callees:
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180082F7C @ 0x180082F7C (sub_180082F7C.c)
 */

__int64 __fastcall sub_180082DF8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 result; // rax
  _DWORD *v10; // rcx
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  __int64 v14; // [rsp+68h] [rbp-10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = a1;
  result = sub_180082EB0(a1, sub_18010E550);
  v10 = *(_DWORD **)(result + 8);
  if ( *v10 > 5u )
  {
    LODWORD(v15) = a6;
    v12 = a5;
    LODWORD(v11) = a4;
    v13 = a3;
    v14 = a2;
    return sub_180082F7C(
             (int)v10,
             (int)&dword_1806176E8,
             (__int64)&v14,
             (__int64)&v13,
             (__int64)&v11,
             (__int64)&v12,
             (__int64)&v15);
  }
  return result;
}
