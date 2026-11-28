/*
 * XREFs of sub_18008C5B4 @ 0x18008C5B4
 * Callers:
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_18044B70C @ 0x18044B70C (sub_18044B70C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008C5B4(_QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  return sub_18008C5E8(a1);
}
