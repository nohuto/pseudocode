/*
 * XREFs of sub_18047E0B8 @ 0x18047E0B8
 * Callers:
 *     sub_18047E8E0 @ 0x18047E8E0 (sub_18047E8E0.c)
 * Callees:
 *     sub_18047E11C @ 0x18047E11C (sub_18047E11C.c)
 *     sub_18047E1FC @ 0x18047E1FC (sub_18047E1FC.c)
 */

LRESULT __fastcall sub_18047E0B8(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  LRESULT result; // rax

  if ( a3 == 1025 )
  {
    LODWORD(result) = sub_18047E1FC(a1, a4, (unsigned int)a5);
    return (int)result;
  }
  if ( a3 == 1024 )
  {
    LODWORD(result) = sub_18047E11C(a1, a4, (unsigned int)a5);
    return (int)result;
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
