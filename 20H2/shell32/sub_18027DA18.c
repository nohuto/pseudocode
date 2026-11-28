/*
 * XREFs of sub_18027DA18 @ 0x18027DA18
 * Callers:
 *     sub_18027EE70 @ 0x18027EE70 (sub_18027EE70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027DA18(__int64 a1, _DWORD *a2, IID **a3)
{
  IID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (IID *)CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805F4598;
  v5[1] = stru_1805F45C8;
  v5[2] = (IID)xmmword_1805F45A8;
  v5[3] = (IID)unk_1805F4530;
  v5[4] = (IID)unk_180604DC8;
  v5[5] = (IID)unk_1805F4658;
  v5[6] = (IID)xmmword_18062DF00;
  *a2 = 7;
  *a3 = v5;
  return 0LL;
}
