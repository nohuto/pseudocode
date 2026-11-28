/*
 * XREFs of sub_180363CB0 @ 0x180363CB0
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_180365394 @ 0x180365394 (sub_180365394.c)
 * Callees:
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180365BEC @ 0x180365BEC (sub_180365BEC.c)
 */

__int64 __fastcall sub_180363CB0(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  __int64 result; // rax

  v2 = a1;
  result = sub_180365BEC(a1, *a2);
  if ( (_DWORD)result )
    return sub_180363CEC(v2);
  return result;
}
