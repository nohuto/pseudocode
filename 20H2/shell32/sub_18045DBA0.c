/*
 * XREFs of sub_18045DBA0 @ 0x18045DBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045D9B8 @ 0x18045D9B8 (sub_18045D9B8.c)
 */

__int64 __fastcall sub_18045DBA0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 112);
  v2 = -2147418113;
  if ( v1 )
    return sub_18045D9B8(v1);
  return v2;
}
