/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x1800133E4
 * Callers:
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x1801E5170 (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

IMAGE_DOS_HEADER *__fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  IMAGE_DOS_HEADER *v3; // rdi

  v2 = a2;
  EnterCriticalSection(&stru_1803979B8);
  v3 = 0LL;
  if ( (int)v2 <= dword_1803979E8 && (int)v2 >= 0 )
  {
    if ( (_DWORD)v2 == dword_1803979E8 )
    {
      v3 = off_1803979A0;
    }
    else
    {
      if ( (int)v2 >= dword_1803979E8 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
        JUMPOUT(0x18001345ALL);
      }
      v3 = (IMAGE_DOS_HEADER *)*((_QWORD *)Block + v2);
    }
  }
  LeaveCriticalSection(&stru_1803979B8);
  return v3;
}
