/*
 * XREFs of SHELL32_CMountPoint_WantAutorunUIGetReady_0 @ 0x18043E628
 * Callers:
 *     SHELL32_160 @ 0x180275B00 (SHELL32_160.c)
 *     SHELL32_CMountPoint_WantAutorunUIGetReady @ 0x1802A9C80 (SHELL32_CMountPoint_WantAutorunUIGetReady.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_CMountPoint_WantAutorunUIGetReady_0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  if ( (_DWORD)a1 )
  {
    result = Global_WindowsStorage_Untyped_MountPoint(a1);
    *(_DWORD *)(result + 1320) = -1;
  }
  else
  {
    result = Global_WindowsStorage_Untyped_MountPoint(a1);
    if ( *(_DWORD *)(result + 1320) == -1 )
    {
      result = Global_WindowsStorage_Untyped_MountPoint(v2);
      *(_DWORD *)(result + 1320) = 0;
    }
  }
  return result;
}
