/*
 * XREFs of ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z @ 0x18039A354
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18039A774 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     _DupAnsiToWide @ 0x18039A684 (_DupAnsiToWide.c)
 */

__int64 __fastcall CFONProps::CNameList::AddIfUnique(CFONProps::CNameList *this, const char *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  __int64 result; // rax

  if ( a2 && *((_DWORD *)this + 32) < 0x10u && (int)DupAnsiToWide(a2) >= 0 )
  {
    LODWORD(v3) = *((_DWORD *)this + 32);
    v4 = 0LL;
    if ( !(_DWORD)v3 )
    {
LABEL_7:
      result = 1LL;
      *((_DWORD *)this + 32) = v3 + 1;
      return result;
    }
    while ( 1 )
    {
      v5 = StrCmpW(*((PCWSTR *)this + v4), *((PCWSTR *)this + (unsigned int)v3));
      v3 = *((unsigned int *)this + 32);
      if ( !v5 )
        break;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= (unsigned int)v3 )
        goto LABEL_7;
    }
    CoTaskMemFree(*((LPVOID *)this + v3));
  }
  return 0LL;
}
