/*
 * XREFs of ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18024D344
 * Callers:
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024D88C (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18024F974 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(
        const unsigned __int16 *a1,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // ecx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = StringCbLengthW(a1, (unsigned __int64)a2, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v7 = v9 + 2;
    if ( v9 + 2 < v9 )
    {
      v4 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v7 = v6;
    }
    else
    {
      LODWORD(v6) = v9 + 2;
      v4 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    if ( v4 >= 0 )
    {
      if ( v7 == (unsigned int)v6 )
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      else
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v4 = (unsigned int)v6 != v7 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
      if ( v7 == (unsigned int)v6 )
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
