/*
 * XREFs of sub_18046F6D8 @ 0x18046F6D8
 * Callers:
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 *     sub_18046FE08 @ 0x18046FE08 (sub_18046FE08.c)
 */

__int64 __fastcall sub_18046F6D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 428) == 1 )
  {
    result = sub_18046FE08(a1, a2, 0, *(_QWORD *)(a1 + 344), 1);
    if ( (int)result < 0 )
      return result;
    *a3 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 344) = a2;
  }
  else
  {
    result = sub_18046FE08(a1, a2, 0, *(_QWORD *)(a1 + 360), 1);
    if ( (int)result < 0 )
      return result;
    *a3 = *(_QWORD *)(a1 + 360);
    *(_QWORD *)(a1 + 360) = a2;
  }
  *(_DWORD *)(a1 + 428) = 0;
  return sub_18046A09C(a2, -1, 0, 0);
}
