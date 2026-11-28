/*
 * XREFs of sub_180445350 @ 0x180445350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 */

__int64 __fastcall sub_180445350(__int64 a1, char *a2)
{
  void **v2; // rbx
  void *v3; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void **)(a1 + 184);
  if ( a2 )
  {
    sub_18004D410(pv, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v2 == pv )
    {
      v3 = pv[0];
    }
    else
    {
      sub_180058D2C(v2, pv[0]);
      v3 = 0LL;
    }
    if ( v3 )
      CoTaskMemFree(v3);
  }
  else
  {
    sub_180058D2C((void **)(a1 + 184), 0LL);
  }
  return 0LL;
}
