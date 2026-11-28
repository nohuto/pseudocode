/*
 * XREFs of sub_18002C980 @ 0x18002C980
 * Callers:
 *     sub_18002C900 @ 0x18002C900 (sub_18002C900.c)
 *     sub_180131D80 @ 0x180131D80 (sub_180131D80.c)
 *     sub_180131D90 @ 0x180131D90 (sub_180131D90.c)
 *     sub_180131DA0 @ 0x180131DA0 (sub_180131DA0.c)
 *     sub_180131DB0 @ 0x180131DB0 (sub_180131DB0.c)
 *     sub_180131DC0 @ 0x180131DC0 (sub_180131DC0.c)
 *     sub_180131DD0 @ 0x180131DD0 (sub_180131DD0.c)
 *     sub_180131DE0 @ 0x180131DE0 (sub_180131DE0.c)
 * Callees:
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 */

HRESULT __fastcall sub_18002C980(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805A03E0, a2, a3);
  if ( result < 0 )
    return sub_18002C9E0(a1, a2, a3);
  return result;
}
