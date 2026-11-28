/*
 * XREFs of ??1CFormatEngine@@AAE@XZ @ 0x69A67F5A
 * Callers:
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFormatEngine::~CFormatEngine(CFormatEngine *this)
{
  bool v2; // zf
  void *v3; // eax
  unsigned int v4; // edi
  int v5; // ebx

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CFormatEngine::`vftable';
  if ( !v2 )
    FreeLibrary(*((HMODULE *)this + 5));
  if ( *((_DWORD *)this + 13) )
    FreeLibrary(*((HMODULE *)this + 13));
  if ( *((_DWORD *)this + 158) )
    CloseHandle(*((HANDLE *)this + 158));
  v3 = (void *)*((_DWORD *)this + 199);
  if ( v3 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 200) )
    {
      v5 = 0;
      do
      {
        CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 199) + v5 + 200));
        ++v4;
        v5 += 204;
      }
      while ( v4 < *((_DWORD *)this + 200) );
      v3 = (void *)*((_DWORD *)this + 199);
    }
    CoTaskMemFree(v3);
  }
}
