/*
 * XREFs of ??$SCFIconPathLoad@AAKAA_N@FileExplorerTelemetry@@SGXAAKAA_N@Z @ 0x69B603D2
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z @ 0x69B605E0 (-GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>(int *a1, char *a2)
{
  struct FileExplorerLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  char v8; // [esp+13h] [ebp-4Dh] BYREF
  int v9; // [esp+14h] [ebp-4Ch] BYREF
  _BYTE v10[32]; // [esp+18h] [ebp-48h] BYREF
  int *v11; // [esp+38h] [ebp-28h]
  int v12; // [esp+3Ch] [ebp-24h]
  int v13; // [esp+40h] [ebp-20h]
  int v14; // [esp+44h] [ebp-1Ch]
  char *v15; // [esp+48h] [ebp-18h]
  int v16; // [esp+4Ch] [ebp-14h]
  int v17; // [esp+50h] [ebp-10h]
  int v18; // [esp+54h] [ebp-Ch]

  v4 = FileExplorerLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v9 = *a1;
      v15 = &v8;
      v11 = &v9;
      v16 = 0;
      v17 = 1;
      v18 = 0;
      v12 = 0;
      v13 = 4;
      v14 = 0;
      LOBYTE(v4) = _tlgWriteTransfer_EtwEventWriteTransfer(
                     v6,
                     (unsigned __int8 *)&word_6986E7BE,
                     0,
                     0,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
