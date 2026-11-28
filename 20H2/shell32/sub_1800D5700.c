/*
 * XREFs of sub_1800D5700 @ 0x1800D5700
 * Callers:
 *     sub_1800D55E0 @ 0x1800D55E0 (sub_1800D55E0.c)
 * Callees:
 *     sub_1800223B8 @ 0x1800223B8 (sub_1800223B8.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

HRESULT __fastcall sub_1800D5700(__int64 a1)
{
  void **v1; // rdi
  _QWORD *v3; // rcx
  HRESULT result; // eax

  v1 = (void **)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88) )
    return 0;
  v3 = (_QWORD *)(a1 + 104);
  if ( !*v3 && !(unsigned int)sub_1800E0648(v3, 10LL) )
    return -2147024882;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180601CA0, &stru_1805F4028, v1);
  if ( result < 0 )
    return sub_1800223B8((__int64)&stru_1805F4028, v1);
  return result;
}
