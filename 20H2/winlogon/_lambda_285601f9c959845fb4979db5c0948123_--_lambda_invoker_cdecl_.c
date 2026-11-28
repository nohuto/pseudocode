/*
 * XREFs of _lambda_285601f9c959845fb4979db5c0948123_::_lambda_invoker_cdecl_ @ 0x140030B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_285601f9c959845fb4979db5c0948123_::_lambda_invoker_cdecl_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  phModule = 0LL;
  v3 = 1;
  if ( GetModuleHandleExW(1u, L"gdi32.dll", &phModule)
    && (g_pfnNamedEscape = (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                                    phModule,
                                                                                                    "NamedEscape")) != 0LL )
  {
    InitializeCriticalSection(&g_csNamedEscape);
  }
  else
  {
    return 0;
  }
  return v3;
}
