/*
 * XREFs of sub_1803C3EC0 @ 0x1803C3EC0
 * Callers:
 *     sub_1803C3EF0 @ 0x1803C3EF0 (sub_1803C3EF0.c)
 *     sub_180513220 @ 0x180513220 (sub_180513220.c)
 *     sub_1805133F0 @ 0x1805133F0 (sub_1805133F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C3EC0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 2147500037LL;
}
