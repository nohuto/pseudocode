/*
 * XREFs of sub_1802F9EEC @ 0x1802F9EEC
 * Callers:
 *     sub_1802F7D00 @ 0x1802F7D00 (sub_1802F7D00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F89C0 @ 0x1802F89C0 (sub_1802F89C0.c)
 */

__int64 __fastcall sub_1802F9EEC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // eax
  VARIANT var2; // [rsp+20h] [rbp-58h] BYREF
  VARIANT var1; // [rsp+38h] [rbp-40h] BYREF

  memset(&var1, 0, sizeof(var1));
  v6 = sub_1802F89C0(a3, a2, &var1);
  if ( v6 >= 0 )
  {
    memset(&var2, 0, sizeof(var2));
    v6 = sub_1802F89C0(a4, a2, &var2);
    if ( v6 >= 0 )
    {
      v7 = VariantCompare(&var1, &var2);
      if ( v7 >= 0 )
        v6 = v7 > 0;
      else
        v6 = 0xFFFF;
      VariantClear(&var2);
    }
    VariantClear(&var1);
  }
  return (unsigned int)v6;
}
