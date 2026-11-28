/*
 * XREFs of sub_1803B3F70 @ 0x1803B3F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B3F70(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  else
    return 2147500037LL;
}
