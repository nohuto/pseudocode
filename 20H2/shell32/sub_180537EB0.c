/*
 * XREFs of sub_180537EB0 @ 0x180537EB0
 * Callers:
 *     sub_18013A220 @ 0x18013A220 (sub_18013A220.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180537EB0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1);
  else
    return 2147500037LL;
}
