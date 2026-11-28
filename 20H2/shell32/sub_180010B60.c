/*
 * XREFs of sub_180010B60 @ 0x180010B60
 * Callers:
 *     sub_1800104E4 @ 0x1800104E4 (sub_1800104E4.c)
 *     sub_1800109B8 @ 0x1800109B8 (sub_1800109B8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 */

__int64 *__fastcall sub_180010B60(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180021C14(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_18001D3AC(&v5);
  }
  return a1;
}
