/*
 * XREFs of ?WakeUpUsingMacAddresses@@YAXPEBG@Z @ 0x1802FA588
 * Callers:
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1802FA2DC (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?WakeUpComputerUsingMAC@@YAXPEBG@Z @ 0x1802FA3D8 (-WakeUpComputerUsingMAC@@YAXPEBG@Z.c)
 */

void __fastcall WakeUpUsingMacAddresses(const unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char *v3; // rbx
  __int64 v4; // rsi
  const unsigned __int16 *v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rdi
  char *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, a1, v2, v9, (char **)&pv) >= 0 )
  {
    v3 = (char *)pv;
    LODWORD(v4) = 0;
    v5 = (const unsigned __int16 *)pv;
    if ( *(_WORD *)pv )
    {
      v6 = *(_WORD *)pv;
      v7 = 0LL;
      v8 = (char *)pv;
      do
      {
        if ( v6 == 59 )
        {
          *(_WORD *)v8 = 0;
          WakeUpComputerUsingMAC(v5);
          v5 = (const unsigned __int16 *)&v3[v7 + 2];
        }
        v4 = (unsigned int)(v4 + 1);
        v7 = 2 * v4;
        v8 = &v3[2 * v4];
        v6 = *(_WORD *)v8;
      }
      while ( *(_WORD *)v8 );
    }
    CoTaskMemFree(v3);
  }
}
