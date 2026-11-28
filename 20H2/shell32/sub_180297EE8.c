/*
 * XREFs of sub_180297EE8 @ 0x180297EE8
 * Callers:
 *     sub_18029670C @ 0x18029670C (sub_18029670C.c)
 *     sub_180296934 @ 0x180296934 (sub_180296934.c)
 *     sub_18036AD30 @ 0x18036AD30 (sub_18036AD30.c)
 *     sub_18039A49C @ 0x18039A49C (sub_18039A49C.c)
 * Callees:
 *     sub_18000AA64 @ 0x18000AA64 (sub_18000AA64.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180297EE8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = sub_18000AA64(a1, (__int64)&unk_18064F7B8, a2);
  if ( (int)(v2 + 0x80000000) < 0 || v2 == -2147023728 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 473, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v2);
  return v2;
}
