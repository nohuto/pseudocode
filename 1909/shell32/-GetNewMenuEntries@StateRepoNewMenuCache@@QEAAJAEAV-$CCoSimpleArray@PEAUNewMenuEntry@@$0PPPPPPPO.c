/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497370
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator() @ 0x180496020 (_lambda_531ef718d5c7cb44e18e3906a3ca0ad5_--operator().c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180496CF4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(RTL_SRWLOCK *a1, RTL_SRWLOCK *a2)
{
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+2Ch] [rbp-34h]
  RTL_SRWLOCK *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v12; // [rsp+48h] [rbp-18h]
  const char *v13; // [rsp+50h] [rbp-10h]
  __int16 v14; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v13 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v14 = 75;
  v10[0] = a1;
  v10[1] = a2;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator()(v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v11);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  return v6;
}
