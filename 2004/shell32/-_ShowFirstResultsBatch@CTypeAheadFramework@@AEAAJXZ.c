/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180503988
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x180503824 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x180504CD4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x180501A34 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502D88 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180502FAC (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805031BC (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180503644 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805038AC (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1805049B4 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1805205AC (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v2; // rcx
  int v3; // eax
  _WORD *v4; // rax
  bool v5; // zf
  char v6; // al
  char *v7; // rax
  _WORD *v8; // rax
  int v9; // edi
  unsigned int QueryId; // eax
  __int64 v11; // rcx

  v2 = (CTypeAheadFramework *)*((unsigned int *)this + 15);
  if ( ((unsigned __int8)v2 & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 1) == 0 )
  {
    if ( ((unsigned __int8)v2 & 2) != 0 )
    {
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
        goto LABEL_29;
      *((_DWORD *)this + 106) = 1;
      v7 = (char *)this + 384;
    }
    else
    {
      if ( ((unsigned __int8)v2 & 4) == 0 || !*((_DWORD *)this + 117) )
        goto LABEL_29;
      v8 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v8 || !*v8) && ((unsigned __int8)v2 & 8) == 0 )
        goto LABEL_29;
      if ( *((_DWORD *)this + 118) )
        goto LABEL_29;
      *((_DWORD *)this + 118) = 1;
      v7 = (char *)this + 432;
    }
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((struct IObjectCollection **)this + 38),
           0LL,
           (__int64)v7,
           0,
           25,
           0LL,
           0LL);
    goto LABEL_28;
  }
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v4 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v4 || (v5 = *v4 == 0, v6 = 0, v5) )
      v6 = 1;
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((struct IObjectCollection **)this + 38),
           0LL,
           (__int64)this + 336,
           0,
           v6 != 0 ? 3 : 25,
           0LL,
           0LL);
LABEL_28:
    v9 = v3;
    if ( v3 < 0 )
      goto LABEL_30;
  }
LABEL_29:
  v9 = CTypeAheadFramework::_RemoveTrailingSeparators(v2, *((struct IObjectCollection **)this + 38));
LABEL_30:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v11, &TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v9 >= 0 )
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (_QWORD *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  return (unsigned int)v9;
}
