/*
 * XREFs of ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1802DB0D4
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802DE7D8 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E5CD0 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

char __fastcall COperationStatusTileRateChart::_CreateOverlay(COperationStatusTileRateChart *this, HWND hWnd)
{
  char v2; // bl
  DirectUI::Element *v5; // rcx
  int Width; // eax
  DirectUI::Element *v7; // rcx
  int Height; // eax
  __int64 v9; // rax
  int v11; // [rsp+40h] [rbp-79h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-71h]
  const WCHAR *v13; // [rsp+50h] [rbp-69h]
  int v14; // [rsp+58h] [rbp-61h]
  __int64 v15; // [rsp+5Ch] [rbp-5Dh]
  int v16; // [rsp+64h] [rbp-55h]
  int v17; // [rsp+68h] [rbp-51h]
  int v18; // [rsp+6Ch] [rbp-4Dh]
  __int64 v19; // [rsp+70h] [rbp-49h]
  __int64 v20; // [rsp+78h] [rbp-41h]
  HINSTANCE v21; // [rsp+80h] [rbp-39h]
  COperationStatusTileRateChart *v22; // [rsp+88h] [rbp-31h]
  __int64 v23; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v24; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 182) )
  {
    memset_0(&v24, 0, sizeof(v24));
    v24.hInstance = g_hinst;
    v24.lpfnWndProc = (WNDPROC)COperationStatusTileRateChart::s_OverlayWindowProcedure;
    v24.cbSize = 80;
    v24.cbWndExtra = 8;
    v24.hbrBackground = (HBRUSH)GetStockObject(5);
    v24.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v24);
    memset_0(&v11, 0, 0x58uLL);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v13 = &pszStart;
    v11 = 88;
    v12 = L"RateChartOverlayWindow";
    v14 = 1342177280;
    v15 = 524320LL;
    v16 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v17 = Width;
    Height = DirectUI::Element::GetHeight(v7);
    v20 = 0LL;
    v18 = Height;
    v19 = *((_QWORD *)this + 3);
    v21 = g_hinst;
    v22 = this;
    v23 = 167772167LL;
    v9 = CreateWindowIndirect(&v11);
    *((_QWORD *)this + 182) = v9;
    if ( v9 )
    {
      if ( !*((_BYTE *)this + 32) || !IsIconic(hWnd) || SetWindowPos(*((HWND *)this + 182), 0LL, 0, 0, 0, 0, 0x15u) )
      {
        COperationStatusTileRateChart::_UpdateProgressThemeState(this);
        return SetLayeredWindowAttributes(*((HWND *)this + 182), 0, 0xFFu, 2u);
      }
    }
  }
  return v2;
}
