/*
 * XREFs of ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x180426DA4
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180426EF8 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x180427490 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x18042753C (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 */

__int64 __fastcall CUdfFormatter::Initialize(CUdfFormatter *lParam, unsigned int a2)
{
  int v3; // ebx
  HWND v4; // rcx

  if ( a2 > 0x19 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *(_DWORD *)lParam = a2;
    v3 = CUdfFormatter::_OpenMutexForDrive(lParam);
    if ( v3 < 0 )
    {
      v4 = (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[*(int *)lParam];
      if ( v4 )
        SetForegroundWindow(v4);
      else
        EnumWindows(CUdfFormatter::s_EnumWindowsBringToForeground, (LPARAM)lParam);
    }
    else
    {
      v3 = CUdfFormatter::_InitializeInternal(lParam, 0);
    }
    if ( v3 < 0 )
      *(_DWORD *)lParam = -1;
  }
  return (unsigned int)v3;
}
