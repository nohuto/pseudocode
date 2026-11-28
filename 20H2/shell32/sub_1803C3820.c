/*
 * XREFs of sub_1803C3820 @ 0x1803C3820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C3820(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  else
    return 2147500037LL;
}
