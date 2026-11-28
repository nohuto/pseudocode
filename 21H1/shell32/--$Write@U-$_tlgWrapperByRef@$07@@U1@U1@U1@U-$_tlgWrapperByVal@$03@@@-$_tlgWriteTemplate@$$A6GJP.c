/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@222ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69A369EF
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A392C4 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A393B5 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     TlgAggregateAbsorbEvent @ 0x69CC399E (TlgAggregateAbsorbEvent.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  _DWORD v9[4]; // [esp+10h] [ebp-88h] BYREF
  _DWORD v10[29]; // [esp+20h] [ebp-78h] BYREF

  v10[24] = a8;
  v10[20] = *a7;
  v10[25] = 0;
  v10[16] = *a6;
  v10[26] = 4;
  v10[27] = 0;
  v10[21] = 0;
  v10[12] = *a5;
  v10[22] = 8;
  v10[23] = 0;
  v10[17] = 0;
  v10[8] = *a4;
  v9[0] = *a2 << 24;
  v9[1] = *(unsigned __int16 *)(a2 + 1);
  v10[18] = 8;
  v10[19] = 0;
  v10[13] = 0;
  v9[2] = *(_DWORD *)(a2 + 3);
  v9[3] = *(_DWORD *)(a2 + 7);
  v10[0] = off_69D41CD4;
  v10[14] = 8;
  v10[15] = 0;
  v10[9] = 0;
  v10[10] = 8;
  v10[11] = 0;
  v10[1] = 0;
  v10[2] = *(unsigned __int16 *)off_69D41CD4;
  v10[6] = *(unsigned __int16 *)(a2 + 11);
  v10[3] = 2;
  v10[4] = a2 + 11;
  v10[5] = 0;
  v10[7] = 1;
  return TlgAggregateAbsorbEvent(&dword_69D41CD0, v9, 7, v10);
}
