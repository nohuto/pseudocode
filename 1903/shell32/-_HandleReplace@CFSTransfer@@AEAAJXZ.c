/*
 * XREFs of ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x18042517C
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180424B5C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ShowSuperHidden @ 0x1801F97D0 (ShowSuperHidden.c)
 */

__int64 __fastcall CFSTransfer::_HandleReplace(CFSTransfer *this)
{
  unsigned int v2; // edi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // esi
  const WCHAR *v6; // rbp
  PCWSTR *i; // rbx

  v2 = 2555907;
  if ( *((_DWORD *)this + 35) != 4 && !*((_DWORD *)this + 37) )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 30);
    if ( v3 )
    {
      FileAttributesW = GetFileAttributesW(v3);
      if ( FileAttributesW != -1 )
      {
        v2 = -2147024713;
        if ( !*((_BYTE *)this + 208)
          && ((unsigned __int8)FileAttributesW & (unsigned __int8)*((_DWORD *)this + 48) & 6) == 6
          && !(unsigned int)ShowSuperHidden() )
        {
          v5 = 0;
          v6 = (const WCHAR *)((char *)this + 264);
          for ( i = (PCWSTR *)&off_1805AF8F0; StrCmpIW(*i, v6); i += 2 )
          {
            if ( (unsigned int)++v5 >= 2 )
              return v2;
          }
          return *((unsigned int *)&off_1805AF8F0 + 4 * v5 + 2);
        }
      }
    }
  }
  return v2;
}
