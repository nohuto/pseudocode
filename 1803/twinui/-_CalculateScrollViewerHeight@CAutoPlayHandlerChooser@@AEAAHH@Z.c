/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1800FACC8
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800FA9DC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this)
{
  char v2; // bl
  int v3; // edi
  float v4; // xmm1_4
  int v5; // eax

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 192LL))(this);
  v4 = (float)(int)GetScaleFactorForDevice(1LL) / 100.0;
  if ( v3 > 5 )
  {
    v3 = 4;
    v2 = 1;
  }
  v5 = 60 * v3 + (v2 != 0 ? 40 : 30) + 80;
  if ( !*((_DWORD *)this + 81) )
    v5 = 60 * v3 + (v2 != 0 ? 40 : 30);
  return (unsigned int)(int)(float)((float)v5 * v4);
}
