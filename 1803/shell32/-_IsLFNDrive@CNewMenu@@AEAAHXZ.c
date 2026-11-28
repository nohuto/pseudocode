/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18042F9E4
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x18042E8D8 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18042FA8C (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18042E5E4 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *((_DWORD *)this + 29);
  v2 = 0;
  if ( !v1 )
  {
    CNewMenu::_GetIsLFNDrive(this);
    v1 = *((_DWORD *)this + 29);
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
