/*
 * XREFs of ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x180044500
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x1800444D0 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x1805264B0 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::v_OnEmptyToolbar(HWND *this)
{
  int v2; // edi
  WPARAM v3; // rbp
  HWND v4; // rcx
  __int64 v5; // rbx
  HWND v6; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h]

  v2 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  if ( v2 >= 0 )
  {
    v3 = v2;
    do
    {
      memset_0(lParam, 0, 0x30uLL);
      v4 = this[2];
      lParam[0] = 0x8000001000000030uLL;
      SendMessageW(v4, 0x43Fu, v3, (LPARAM)lParam);
      v5 = v8;
      v6 = this[2];
      v8 = 0LL;
      SendMessageW(v6, 0x440u, v3, (LPARAM)lParam);
      SendMessageW(this[2], 0x416u, v3, 0LL);
      (*((void (__fastcall **)(HWND *, __int64))*this + 19))(this, v5);
      --v3;
      --v2;
    }
    while ( v2 >= 0 );
  }
}
