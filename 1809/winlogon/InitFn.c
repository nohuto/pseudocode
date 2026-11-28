/*
 * XREFs of InitFn @ 0x1400312C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitFn(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  phModule = 0LL;
  v3 = 1;
  if ( GetModuleHandleExW(1u, L"gdi32.dll", &phModule)
    && (NamedEscape = (__int64)GetProcAddress(phModule, "NamedEscape")) != 0 )
  {
    InitializeCriticalSection(&stru_1400AA620);
  }
  else
  {
    return 0;
  }
  return v3;
}
