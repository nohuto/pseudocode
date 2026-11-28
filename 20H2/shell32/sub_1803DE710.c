/*
 * XREFs of sub_1803DE710 @ 0x1803DE710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DE710(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 144);
  if ( v2 )
    return (**v2)(v2, &unk_1805F5A70, a2);
  else
    return sub_1802948FC(2147549183LL);
}
