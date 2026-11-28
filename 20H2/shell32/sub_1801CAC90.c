/*
 * XREFs of sub_1801CAC90 @ 0x1801CAC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CA9A0 @ 0x1801CA9A0 (sub_1801CA9A0.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_1801CE4CC @ 0x1801CE4CC (sub_1801CE4CC.c)
 *     sub_1801D581C @ 0x1801D581C (sub_1801D581C.c)
 */

__int64 __fastcall sub_1801CAC90(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1801CC0E8(a2, &off_1805D3050, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 == 1 )
    {
      result = sub_1801CA9A0(a1 + 48, v5);
      if ( (int)result >= 0 )
        return sub_1801D581C((void *)(a1 - 24));
    }
    else if ( v6 == 2 )
    {
      return sub_1801CE4CC(a1 - 24, a2, 1LL);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
