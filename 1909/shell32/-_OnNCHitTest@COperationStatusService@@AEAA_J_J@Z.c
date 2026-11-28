/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1802E0A68
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802D5E80 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall COperationStatusService::_OnNCHitTest(COperationStatusService *this, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT v4; // rax
  LRESULT v5; // rcx

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  v4 = DefWindowProcW(HWND, 0x84u, 0LL, a2);
  v5 = v4;
  if ( v4 >= 10 && v4 <= 17 )
  {
    if ( (int)v4 <= 11 )
    {
      return 18LL;
    }
    else if ( (int)v4 > 12 )
    {
      if ( (int)v4 <= 14 )
      {
        return 12LL;
      }
      else if ( (unsigned int)(v4 - 16) <= 1 )
      {
        return 15LL;
      }
    }
  }
  return v5;
}
