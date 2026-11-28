/*
 * XREFs of BasepCreateDispositionToWin32 @ 0x1800E27E8
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCreateDispositionToWin32(int a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 2 )
          return 3221225485LL;
        *a2 = 2;
      }
      else
      {
        *a2 = 4;
      }
    }
    else
    {
      *a2 = 1;
    }
  }
  else
  {
    *a2 = 3;
  }
  return 0LL;
}
