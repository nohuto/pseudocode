/*
 * XREFs of ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x180552450
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800A0C54 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x180551478 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_SendMenuNotification(LPARAM *this, int a2, int a3)
{
  LPARAM v4; // rbx
  struct CMenuStaticToolbar::CMenuStaticData *v7; // rax
  int v8; // eax
  int v9; // eax

  v4 = 0LL;
  if ( (unsigned int)CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 0xBu) == 1 )
  {
    v7 = CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
    if ( v7 )
      v8 = *((_DWORD *)v7 + 2);
    else
      LOBYTE(v8) = 0;
    v9 = (v8 & 8) != 0 ? 16 : -1;
    if ( !a3 )
    {
      v4 = this[40];
      LOWORD(v9) = 128;
    }
    PostMessageW(
      *(HWND *)(*(_QWORD *)(this[5] + 272) + 32LL),
      0x11Fu,
      (unsigned __int16)a2 | ((unsigned __int64)(unsigned __int16)v9 << 16),
      v4);
  }
}
