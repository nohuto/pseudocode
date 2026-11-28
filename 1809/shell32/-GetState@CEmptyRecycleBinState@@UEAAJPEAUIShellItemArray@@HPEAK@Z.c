/*
 * XREFs of ?GetState@CEmptyRecycleBinState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802E93A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecycleBinIconEmpty@@YAJXZ @ 0x18028228C (-IsRecycleBinIconEmpty@@YAJXZ.c)
 */

__int64 __fastcall CEmptyRecycleBinState::GetState(
        CEmptyRecycleBinState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  BOOL v8; // ecx

  *a4 = 1;
  v4 = 0;
  v5 = *((_DWORD *)this + 3);
  if ( v5 == -1 )
  {
    if ( a3 )
    {
      v8 = IsRecycleBinIconEmpty() == 0;
      *a4 = v8;
      *((_DWORD *)this + 3) = v8;
    }
    else
    {
      return (unsigned int)-2147483638;
    }
  }
  else
  {
    *a4 = v5;
  }
  return v4;
}
