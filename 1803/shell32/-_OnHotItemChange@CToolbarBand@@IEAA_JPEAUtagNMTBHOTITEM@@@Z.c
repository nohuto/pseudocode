/*
 * XREFs of ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1804919CC
 * Callers:
 *     ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1804918E0 (-_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180491B80 (-_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180477BEC (SHIsButtonObscured.c)
 *     ?_PushChevron@CToolbarBand@@IEAAJH@Z @ 0x180491C94 (-_PushChevron@CToolbarBand@@IEAAJH@Z.c)
 */

__int64 __fastcall CToolbarBand::_OnHotItemChange(HWND *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  int v6; // eax
  char v7; // si
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( (a2->dwFlags & 0x21) == 0 )
  {
    GetClientRect(this[9], &Rect);
    v5 = SendMessageW(this[9], 0x419u, a2->idNew, 0LL);
    v6 = SHIsButtonObscured(this[9], &Rect, v5);
    v7 = v6;
    if ( v6 )
    {
      if ( (SendMessageW(this[9], 0x439u, 0LL, 0LL) & 0x80u) != 0LL )
      {
        if ( (v7 & 0xC) == 0 )
          return v2;
        goto LABEL_7;
      }
      if ( (v7 & 3) != 0 )
      {
LABEL_7:
        SendMessageW(this[9], 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
        LOBYTE(v2) = v5 == (unsigned int)SendMessageW(this[9], 0x418u, 0LL, 0LL) - 1;
        CToolbarBand::_PushChevron((CToolbarBand *)this, v2);
        return 1LL;
      }
    }
  }
  return v2;
}
