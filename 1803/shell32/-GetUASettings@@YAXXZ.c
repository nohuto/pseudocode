/*
 * XREFs of ?GetUASettings@@YAXXZ @ 0x18009AC38
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180023E80 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x18009AD10 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x18009AD80 (-Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void GetUASettings(void)
{
  HKEY v0; // rax
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *const *v2; // r8
  unsigned int **v3; // r9
  int v4; // ebx
  HKEY v5; // rdi
  int v6; // ecx
  bool *v7; // rdi
  __int64 v8; // rsi
  const WCHAR *v9; // rcx
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = 0;
  v5 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3, v10);
    v6 = g_dwSessTime;
    v11 = 0;
    if ( (g_dwSessTime & 0x80000000) != 0 )
      v6 = 172800000;
    g_dwSessTime = v6;
    SHRegGetBOOLWithREGSAM(v5, L"UserAssist\\Settings", L"TestLogEnabled", 0, &v11);
    byte_1805F7F08 = v11 != 0;
    RegCloseKey(v5);
  }
  v7 = (bool *)&unk_1805F7EC8;
  v8 = 9LL;
  do
  {
    v9 = (const WCHAR *)*((_QWORD *)v7 + 1);
    if ( v9 )
      *v7 = (unsigned int)UAIsTrackingEnabledInRegistry(v9) != 0;
    v7 += 32;
    --v8;
  }
  while ( v8 );
  LOBYTE(v4) = (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
  g_fNoUA = v4;
}
