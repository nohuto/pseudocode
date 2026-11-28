/*
 * XREFs of sub_1803583E0 @ 0x1803583E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803583E0(__int64 a1, _DWORD *a2, IID **a3)
{
  unsigned int v3; // ebx
  IID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (IID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = stru_1805F4598;
    v6[1] = iid;
    v6[2] = (IID)xmmword_1805F45A8;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
