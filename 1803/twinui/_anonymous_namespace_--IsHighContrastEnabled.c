/*
 * XREFs of _anonymous_namespace_::IsHighContrastEnabled @ 0x18025B5C8
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802598C8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180276434 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

char anonymous_namespace_::IsHighContrastEnabled()
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v2; // [rsp+24h] [rbp-14h]
  int v3; // [rsp+2Ch] [rbp-Ch]

  pvParam = 16;
  v2 = 0LL;
  v3 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v2 & 1;
  else
    return 0;
}
