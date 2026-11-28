/*
 * XREFs of ?GetNextIndex@CListViewHost@@UEAAJHW4tagLC_NEXT_INDEX_STATE@@KPEAH@Z @ 0x18040A080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CListViewHost::GetNextIndex(__int64 a1, int a2, int a3, char a4, _DWORD *a5)
{
  int v6; // ecx
  int v7; // r8d
  LPARAM v8; // r9

  *a5 = -1;
  if ( a3 == 3 )
  {
    v6 = SendMessageW(*(HWND *)(a1 + 752), 0x1042u, 0LL, 0LL);
  }
  else
  {
    v7 = a3 - 1;
    if ( v7 )
    {
      v8 = 1LL;
      if ( v7 != 1 )
      {
        if ( (a4 & 1) != 0 )
        {
          v8 = 96LL;
        }
        else
        {
          v8 = 64LL;
          if ( (a4 & 2) != 0 )
            v8 = 80LL;
        }
      }
    }
    else
    {
      v8 = 2LL;
    }
    v6 = SendMessageW(*(HWND *)(a1 + 752), 0x100Cu, a2, v8);
  }
  *a5 = v6;
  return v6 == -1;
}
