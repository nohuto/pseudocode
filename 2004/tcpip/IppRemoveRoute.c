/*
 * XREFs of IppRemoveRoute @ 0x1C0159DF8
 * Callers:
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppRemoveRoute(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  if ( PtGetData(a1) == a1 )
    PtSetData(a1, *(_QWORD *)(a1 + 8) - 8LL);
  result = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 8) != a1 + 8 || (v4 = *(_QWORD **)(a1 + 16), (_QWORD *)*v4 != result) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *result = result;
  return result;
}
