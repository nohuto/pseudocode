/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x180259C10
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlWinModule__()
{
  HINSTANCE v0; // rsi
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdi

  v0 = hInstance;
  if ( ATL::_AtlWinModule == 72 )
  {
    v1 = dword_180397290;
    v2 = 0;
    if ( dword_180397290 > 0 )
    {
      v3 = 0LL;
      do
      {
        if ( v3 < 0 || v2 >= v1 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x180259D0DLL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)((char *)qword_180397288 + v3), v0);
        v1 = dword_180397290;
        ++v2;
        v3 += 2LL;
      }
      while ( v2 < dword_180397290 );
    }
    if ( qword_180397288 )
    {
      free(qword_180397288);
      qword_180397288 = 0LL;
    }
    dword_180397290 = 0;
    dword_180397294 = 0;
    DeleteCriticalSection(&stru_180397258);
    ATL::_AtlWinModule = 0;
  }
  if ( qword_180397288 )
  {
    free(qword_180397288);
    qword_180397288 = 0LL;
  }
  dword_180397290 = 0;
  dword_180397294 = 0;
}
