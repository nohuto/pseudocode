/*
 * XREFs of SHLimitInputEditWithFlags @ 0x1802B7400
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D2EF8 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHLimitInputEditChars @ 0x1802B726C (SHLimitInputEditChars.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1802B6170 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x1802B6D4C (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  unsigned int v5; // ebx
  CInputLimiter *v6; // rdi

  v4 = (CInputLimiter *)operator new(0x68uLL);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
    {
      v5 = -2147467259;
      CInputLimiter::`scalar deleting destructor'(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
