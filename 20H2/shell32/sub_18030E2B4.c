/*
 * XREFs of sub_18030E2B4 @ 0x18030E2B4
 * Callers:
 *     sub_18030E194 @ 0x18030E194 (sub_18030E194.c)
 * Callees:
 *     sub_18050BDDC @ 0x18050BDDC (sub_18050BDDC.c)
 */

int __fastcall sub_18030E2B4(__int64 a1, HDC *a2, int a3, int a4, int y)
{
  _UNKNOWN **v5; // rax
  const WCHAR *v6; // r12
  int v10; // esi
  COLORREF v11; // ebp
  UINT v12; // r14d
  HGDIOBJ v13; // r15
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v5 = &retaddr;
  v6 = (const WCHAR *)(a1 + 1496);
  if ( *(_WORD *)(a1 + 1496) )
  {
    if ( *(_BYTE *)(a1 + 64) )
    {
      LODWORD(v5) = SetBkMode(*a2, 1);
      v10 = (int)v5;
      if ( (_DWORD)v5 )
      {
        v11 = SetTextColor(*a2, *(_DWORD *)(a1 + 204));
        if ( v11 != -1 )
        {
          v12 = SetTextAlign(*a2, 0xAu);
          if ( v12 != -1 )
          {
            v13 = SelectObject(*a2, *(HGDIOBJ *)(a1 + 40));
            if ( v13 )
            {
              sub_18050BDDC(*a2, a4 + a3, y, 0, 0LL, v6, *(_DWORD *)(a1 + 2016));
              SelectObject(*a2, v13);
            }
            SetTextAlign(*a2, v12);
          }
          SetTextColor(*a2, v11);
        }
        LODWORD(v5) = SetBkMode(*a2, v10);
      }
    }
  }
  return (int)v5;
}
