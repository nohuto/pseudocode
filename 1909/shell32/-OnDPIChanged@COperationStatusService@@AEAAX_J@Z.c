/*
 * XREFs of ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x1802D463C
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802D5E80 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::OnDPIChanged(COperationStatusService *this, int *a2)
{
  DirectUI::Element *v3; // rcx
  int v5; // esi
  int v6; // ebp
  int nHeight; // edi
  int v8; // ebx
  HWND HWND; // rax
  HWND v10; // rax
  DirectUI::Element *v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v3 )
    DirectUI::Element::StartDefer(v3, &v12);
  v5 = a2[1];
  v6 = *a2;
  nHeight = a2[3] - v5;
  v8 = a2[2] - *a2;
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  MoveWindow(HWND, v6, v5, v8, nHeight, 1);
  v10 = DirectUI::NativeHWNDHost::GetHWND(this);
  InvalidateRect(v10, 0LL, 1);
  v11 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v11 )
    DirectUI::Element::EndDefer(v11, v12);
}
