/*
 * XREFs of ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x1800A3520
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800A31D4 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1800A35E0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x1800A3870 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1804AD1C0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x1800A2A80 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x1804A2910 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_UpdateButtons(CMenuStaticToolbar *this, int a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    SHSetWindowBits(v4, 4294967280LL, 4096LL, 4096LL);
    v6 = 0;
    v5 = 0;
    CMenuToolbarBase::v_CalcWidth(this, &v6, &v5);
    SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, (unsigned __int16)v6 | ((unsigned __int16)v5 << 16));
    SendMessageW(*((HWND *)this + 2), 0x421u, 0LL, 0LL);
    if ( a2 )
    {
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
        CMenuToolbarBase::NegotiateSize(this);
    }
  }
}
