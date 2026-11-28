/*
 * XREFs of sub_1801C9CE0 @ 0x1801C9CE0
 * Callers:
 *     sub_1801C9E60 @ 0x1801C9E60 (sub_1801C9E60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801C9CE0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 632);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
