/*
 * XREFs of sub_180310448 @ 0x180310448
 * Callers:
 *     sub_1803198B0 @ 0x1803198B0 (sub_1803198B0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18030D11C @ 0x18030D11C (sub_18030D11C.c)
 */

__int64 __fastcall sub_180310448(__int64 a1, unsigned int a2, unsigned int a3, DirectUI::Element *a4, __int64 a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // r10
  __int64 result; // rax

  v9 = sub_1801119B0(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = (a1 + 16) & -(__int64)(a1 != 0);
    v9[4] = a5;
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(a1 + 528) = v10;
  if ( !v10 )
    return 2147942414LL;
  result = sub_18030D11C(a1, a2, a3, a4);
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 96) = a2;
  return result;
}
