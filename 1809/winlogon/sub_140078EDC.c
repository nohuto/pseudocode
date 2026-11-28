/*
 * XREFs of sub_140078EDC @ 0x140078EDC
 * Callers:
 *     sub_1400787E0 @ 0x1400787E0 (sub_1400787E0.c)
 * Callees:
 *     sub_140078480 @ 0x140078480 (sub_140078480.c)
 *     sub_1400785E8 @ 0x1400785E8 (sub_1400785E8.c)
 *     sub_1400786DC @ 0x1400786DC (sub_1400786DC.c)
 *     sub_140078864 @ 0x140078864 (sub_140078864.c)
 */

int __fastcall sub_140078EDC(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  int result; // eax
  __int64 v7; // rcx

  switch ( *(_DWORD *)(a1 + 224) )
  {
    case 1:
      result = sub_140078480(a1, a2, a3, a4);
      break;
    case 2:
      result = sub_140078864(a1, a2, a3, a4);
      break;
    case 3:
      result = sub_1400785E8((__int64 *)a1, a3, a4);
      break;
    case 4:
      result = sub_1400786DC((__int64 *)a1, a3, a4);
      break;
    default:
      return -1073741811;
  }
  if ( result >= 0 )
  {
    v7 = *a3;
    *(_DWORD *)(v7 + 228) = *(_DWORD *)(a1 + 228);
    *(_DWORD *)(v7 + 224) = *(_DWORD *)(a1 + 224);
    return 0;
  }
  return result;
}
