/*
 * XREFs of ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x180425260
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180424B5C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_HandleWrongType(CFSTransfer *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // eax

  v2 = 2555907;
  v3 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    if ( FileAttributesW != -1 )
    {
      v5 = FileAttributesW & 0x10;
      if ( (*((_BYTE *)this + 192) & 0x10) != 0 )
      {
        return v5 != 0 ? 2555907 : -2144927733;
      }
      else if ( v5 )
      {
        return (unsigned int)-2144927732;
      }
    }
  }
  return v2;
}
