/*
 * XREFs of sub_1804ECBC0 @ 0x1804ECBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4120 @ 0x1800C4120 (sub_1800C4120.c)
 */

__int64 __fastcall sub_1804ECBC0(__int64 a1, _QWORD *a2, int a3)
{
  __int64 **v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  HWND WindowW; // rax

  v5 = sub_1800C4120(a2);
  v6 = 0;
  if ( v5 )
  {
    *((_BYTE *)v5 + 8) = a3 != 0;
    if ( a3 )
    {
      v7 = *a2 - 0x4F4FACE2CEBFF5CDLL;
      if ( *a2 == 0x4F4FACE2CEBFF5CDLL )
        v7 = a2[1] + 0x15B6E80BD966876FLL;
      if ( !v7 )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        if ( WindowW )
          SendNotifyMessageW(WindowW, 0x5CCu, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
