/*
 * XREFs of ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801FE794
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180200AA0 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1801F9C08 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // r11

  v3 = *(_QWORD *)a1 + *(_QWORD *)a2;
  if ( v3 < *(_QWORD *)a1 )
    v3 = -1LL;
  *(_QWORD *)a1 = v3;
  v4 = *(_QWORD *)(a1 + 8) + *(_QWORD *)(a2 + 8);
  if ( v4 < *(_QWORD *)(a1 + 8) )
    v4 = -1LL;
  *(_QWORD *)(a1 + 8) = v4;
  v5 = *(_DWORD *)(a1 + 16) + *(_DWORD *)(a2 + 16);
  if ( v5 < *(_DWORD *)(a1 + 16) )
    v5 = -1;
  *(_DWORD *)(a1 + 16) = v5;
  v6 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a2 + 20);
  if ( v6 < *(_DWORD *)(a1 + 20) )
    v6 = -1;
  *(_DWORD *)(a1 + 20) = v6;
  v7 = *(_DWORD *)(a1 + 24) + *(_DWORD *)(a2 + 24);
  if ( v7 < *(_DWORD *)(a1 + 24) )
    v7 = -1;
  *(_DWORD *)(a1 + 24) = v7;
  *(float *)(a1 + 28) = *(float *)(a2 + 28) + *(float *)(a1 + 28);
  *(float *)(a1 + 32) = *(float *)(a2 + 32) + *(float *)(a1 + 32);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(a1 + 36),
    *(_WORD *)(a2 + 36));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v9 + 38),
    *(_WORD *)(v8 + 38));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v11 + 40),
    *(_WORD *)(v10 + 40));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v13 + 42),
    *(_WORD *)(v12 + 42));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v15 + 44),
    *(_WORD *)(v14 + 44));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v17 + 46),
    *(_WORD *)(v16 + 46));
  return v18;
}
