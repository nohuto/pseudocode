/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@@Z @ 0x69A370AD
 * Callers:
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z @ 0x69954B20 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69A46058 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69A460F1 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z @ 0x69AA44E1 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z @ 0x69AA460F (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69BF645E (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        int *a5,
        int a6,
        const char **a7)
{
  const char *v7; // esi
  int v9; // ecx
  _BYTE v11[32]; // [esp+14h] [ebp-54h] BYREF
  int v12; // [esp+34h] [ebp-34h]
  int v13; // [esp+38h] [ebp-30h]
  int v14; // [esp+3Ch] [ebp-2Ch]
  int v15; // [esp+40h] [ebp-28h]
  int v16; // [esp+44h] [ebp-24h]
  int v17; // [esp+48h] [ebp-20h]
  int v18; // [esp+4Ch] [ebp-1Ch]
  int v19; // [esp+50h] [ebp-18h]
  const char *v20; // [esp+54h] [ebp-14h]
  int v21; // [esp+58h] [ebp-10h]
  int v22; // [esp+5Ch] [ebp-Ch]
  int v23; // [esp+60h] [ebp-8h]

  v7 = *a7;
  if ( *a7 )
  {
    v9 = &(*a7)[strlen(*a7) + 1] - v7;
  }
  else
  {
    v7 = word_6984B622;
    v9 = 1;
  }
  v16 = a6;
  v20 = v7;
  v21 = 0;
  v22 = v9;
  v12 = *a5;
  v23 = 0;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v13 = 0;
  v14 = 8;
  v15 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}
