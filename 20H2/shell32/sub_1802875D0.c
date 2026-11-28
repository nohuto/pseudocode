/*
 * XREFs of sub_1802875D0 @ 0x1802875D0
 * Callers:
 *     sub_180288990 @ 0x180288990 (sub_180288990.c)
 *     sub_180288A48 @ 0x180288A48 (sub_180288A48.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     ILGetNext @ 0x18010B7D0 (ILGetNext.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 */

__int64 __fastcall sub_1802875D0(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // edi
  ITEMIDLIST *v5; // rbp
  unsigned __int16 *v6; // r15
  LRESULT v7; // rsi
  unsigned __int16 *v8; // rax
  const ITEMIDLIST *v9; // rax
  LPITEMIDLIST v10; // rax
  WPARAM i; // r8
  const ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // r12
  BOOL v14; // ebx

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 4uLL, 0LL);
  if ( v7 )
  {
LABEL_2:
    SendMessageW(*(HWND *)(a1 + 72), 0x1102u, 2uLL, v7);
    v6 = (unsigned __int16 *)sub_1802880AC(*(HWND *)(a1 + 72));
    if ( v6 )
    {
      v8 = (unsigned __int16 *)SHELL32_20(a2);
      v5 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v9 = (const ITEMIDLIST *)sub_180055870(v6, v8, 0);
        if ( v9 )
        {
          if ( v9->mkid.cb )
          {
            v10 = ILGetNext(v9);
            if ( v10 )
            {
              v10->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v7 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, i, v7);
                if ( !v7 )
                  break;
                v12 = (const ITEMIDLIST *)sub_1802880AC(*(HWND *)(a1 + 72));
                v13 = (ITEMIDLIST *)v12;
                if ( !v12 )
                {
                  v7 = 0LL;
LABEL_14:
                  if ( !v7 )
                    break;
                  CoTaskMemFree(v6);
                  CoTaskMemFree(v5);
                  goto LABEL_2;
                }
                v14 = ILIsEqual(v12, v5);
                CoTaskMemFree(v13);
                if ( v14 )
                  goto LABEL_14;
              }
            }
          }
          else
          {
            SendMessageW(*(HWND *)(a1 + 72), 0x110Bu, 9uLL, v7);
            v2 = 1;
          }
        }
      }
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(v5);
  return v2;
}
