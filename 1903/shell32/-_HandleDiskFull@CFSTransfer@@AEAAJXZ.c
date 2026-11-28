/*
 * XREFs of ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x180424DDC
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180424B5C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_HandleDiskFull(CFSTransfer *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  int DriveNumberW; // eax

  v2 = 2555907;
  v3 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    if ( !PathIsUNCW(v3) )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)this + 30));
      if ( DriveType(DriveNumberW) == 2 )
        return (unsigned int)-2144927730;
    }
  }
  return v2;
}
