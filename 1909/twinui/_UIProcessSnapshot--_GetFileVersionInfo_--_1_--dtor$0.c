/*
 * XREFs of _UIProcessSnapshot::_GetFileVersionInfo_::_1_::dtor$0 @ 0x1802446B1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180185DE0 (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 */

void __fastcall UIProcessSnapshot::_GetFileVersionInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(*(void ***)(a2 + 80));
  }
}
