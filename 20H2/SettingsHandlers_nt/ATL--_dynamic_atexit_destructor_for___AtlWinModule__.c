/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x18025DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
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
    v1 = dword_18039D490;
    v2 = 0;
    if ( dword_18039D490 > 0 )
    {
      v3 = 0LL;
      do
      {
        if ( v3 < 0 || v2 >= v1 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x18025DF8DLL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)((char *)qword_18039D488 + v3), v0);
        v1 = dword_18039D490;
        ++v2;
        v3 += 2LL;
      }
      while ( v2 < dword_18039D490 );
    }
    if ( qword_18039D488 )
    {
      free(qword_18039D488);
      qword_18039D488 = 0LL;
    }
    dword_18039D490 = 0;
    dword_18039D494 = 0;
    DeleteCriticalSection(&stru_18039D458);
    ATL::_AtlWinModule = 0;
  }
  if ( qword_18039D488 )
  {
    free(qword_18039D488);
    qword_18039D488 = 0LL;
  }
  dword_18039D490 = 0;
  dword_18039D494 = 0;
}
