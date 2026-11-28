/*
 * XREFs of ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802297B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1800023F8 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18022C3BC (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18022C458 (-_GetDragWindowCF@@YAGXZ.c)
 */

__int64 __fastcall CDropSource::GiveFeedback(struct IDataObject **this, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 IsShowingLayeredCF; // ax
  HCURSOR CursorW; // rax
  WPARAM v7; // rdi
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 DragWindowCF; // ax
  unsigned int DWORD; // eax

  v4 = 262402;
  if ( IsAppThemed() )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    if ( (unsigned int)DataObj_GetDWORD(this[2], IsShowingLayeredCF, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v7 = 2LL;
      v8 = a2 & 7;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 3 )
            v7 = 4LL;
        }
        else
        {
          v7 = 3LL;
        }
      }
      else
      {
        v7 = 1LL;
      }
      DragWindowCF = _GetDragWindowCF();
      DWORD = DataObj_GetDWORD(this[2], DragWindowCF, 0);
      if ( DWORD )
      {
        SendMessageW((HWND)DWORD, 0x402u, v7, 0LL);
        return 0;
      }
    }
  }
  return v4;
}
