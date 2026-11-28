/*
 * XREFs of ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18021E168
 * Callers:
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18021E6D4 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180220A04 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(
        const unsigned __int16 *a1,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // ecx
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = StringCbLengthW(a1, (unsigned __int64)a2, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9 + 2;
    if ( v9 + 2 < v9 )
    {
      v4 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v6 = v7;
    }
    else
    {
      v4 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    if ( v4 >= 0 )
    {
      if ( v6 == (unsigned int)v6 )
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      else
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v4 = (unsigned int)v6 != v6 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
      if ( v6 == (unsigned int)v6 )
      {
        *a2 = v6;
        goto LABEL_14;
      }
    }
    v5 = v4;
  }
  else
  {
    v5 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return (unsigned int)v4;
}
