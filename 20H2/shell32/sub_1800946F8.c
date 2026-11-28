/*
 * XREFs of sub_1800946F8 @ 0x1800946F8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_180094838 @ 0x180094838 (sub_180094838.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     sub_1800CD73C @ 0x1800CD73C (sub_1800CD73C.c)
 */

void __fastcall sub_1800946F8(__int64 a1, __int64 a2, LPARAM a3)
{
  unsigned __int64 v5; // rdi
  IDropTarget *v6; // rdx
  HWND v7; // rcx
  WPARAM v8; // r8
  UINT v9; // edx

  if ( (a2 & 1) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*(_BYTE *)(a1 + 685) )
    {
      *(_BYTE *)(a1 + 685) = 1;
      sub_180094928(a1);
      sub_1800933AC(a1);
      sub_180094838(a1);
      UpdateWindow(*(HWND *)(a1 + 136));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !*(_BYTE *)(a1 + 684) )
    {
      *(_BYTE *)(a1 + 684) = 1;
      *(_BYTE *)(a1 + 687) = 1;
      sub_1800CD73C(a1);
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*(HWND *)(a1 + 136), 0x111u, 0xA220uLL, 0LL);
        sub_180094838(a1);
        v6 = *(IDropTarget **)(a1 + 176);
        if ( v6 )
        {
          if ( RegisterDragDrop(*(HWND *)(a1 + 136), v6) >= 0 )
            *(_DWORD *)(a1 + 184) = 1;
        }
      }
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v7 = *(HWND *)(a1 + 136);
    v8 = v5;
    v9 = 1116;
LABEL_12:
    PostMessageW(v7, v9, v8, a3);
    return;
  }
  if ( a3 )
  {
    v7 = *(HWND *)(a1 + 224);
    v8 = 0LL;
    v9 = 1396;
    goto LABEL_12;
  }
}
