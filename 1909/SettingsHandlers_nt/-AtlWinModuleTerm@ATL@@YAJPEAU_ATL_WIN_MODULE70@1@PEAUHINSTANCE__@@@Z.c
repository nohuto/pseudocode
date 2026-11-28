/*
 * XREFs of ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z @ 0x1800AEDD8
 * Callers:
 *     ??1CAtlWinModule@ATL@@QEAA@XZ @ 0x180017F98 (--1CAtlWinModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800AE594 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ @ 0x1800AEF08 (-RemoveAll@-$CSimpleArray@GV-$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ.c)
 */

__int64 __fastcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *a1, HINSTANCE a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi

  if ( ATL::_AtlWinModule )
  {
    if ( ATL::_AtlWinModule != 72 )
      return 2147942487LL;
    v4 = qword_1803664F0;
    v5 = 0;
    if ( (int)qword_1803664F0 > 0 )
    {
      v6 = 0LL;
      do
      {
        if ( v6 < 0 || v5 >= v4 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x1800AEE83LL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)(v6 + qword_1803664E8), a2);
        v4 = qword_1803664F0;
        ++v5;
        v6 += 2LL;
      }
      while ( v5 < (int)qword_1803664F0 );
    }
    ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll(&qword_1803664E8);
    DeleteCriticalSection(&stru_1803664B8);
    ATL::_AtlWinModule = 0;
  }
  return 0LL;
}
