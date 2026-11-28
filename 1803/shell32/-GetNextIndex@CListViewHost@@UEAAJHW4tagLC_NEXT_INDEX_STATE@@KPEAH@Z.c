/*
 * XREFs of ?GetNextIndex@CListViewHost@@UEAAJHW4tagLC_NEXT_INDEX_STATE@@KPEAH@Z @ 0x18039CE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CListViewHost::GetNextIndex(__int64 a1, int a2, int a3, char a4, _DWORD *a5)
{
  int v5; // ecx
  int v6; // r8d
  unsigned __int16 v7; // ax

  *a5 = -1;
  if ( a3 == 3 )
  {
    v5 = SendMessageW(*(HWND *)(a1 + 752), 0x1042u, 0LL, 0LL);
  }
  else
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = 1;
      }
      else
      {
        v7 = 64;
        if ( (a4 & 1) != 0 )
        {
          v7 = 96;
        }
        else if ( (a4 & 2) != 0 )
        {
          v7 = 80;
        }
      }
    }
    else
    {
      v7 = 2;
    }
    v5 = SendMessageW(*(HWND *)(a1 + 752), 0x100Cu, a2, v7);
  }
  *a5 = v5;
  return v5 == -1;
}
