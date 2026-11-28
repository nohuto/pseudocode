/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1804BD618
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800AF554 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804BCBF4 (--R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(RTL_SRWLOCK *a1, RTL_SRWLOCK *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+2Ch] [rbp-34h]
  RTL_SRWLOCK *v9[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v11; // [rsp+48h] [rbp-18h]
  const char *v12; // [rsp+50h] [rbp-10h]
  __int16 v13; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2, (unsigned int)a2);
  v9[0] = a1;
  v9[1] = a2;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v12 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v13 = 76;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = _lambda_99e26e9f20ab545bdbe724390ced848a_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v10);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return v5;
}
