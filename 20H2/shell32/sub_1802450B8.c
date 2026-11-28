/*
 * XREFs of sub_1802450B8 @ 0x1802450B8
 * Callers:
 *     sub_180244FFC @ 0x180244FFC (sub_180244FFC.c)
 *     sub_18047412C @ 0x18047412C (sub_18047412C.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 */

__int64 __fastcall sub_1802450B8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // xmm1_8

  if ( !a2 )
    goto LABEL_5;
  if ( !a1 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
LABEL_5:
    *(_DWORD *)o__errno(a1, a2, a3) = 22;
    o__invalid_parameter_noinfo();
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_QWORD *)(a2 + 16) = v5;
LABEL_6:
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a2;
}
