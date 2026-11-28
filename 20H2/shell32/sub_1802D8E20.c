/*
 * XREFs of sub_1802D8E20 @ 0x1802D8E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D2A5C @ 0x1802D2A5C (sub_1802D2A5C.c)
 */

__int64 __fastcall sub_1802D8E20(__int64 a1, _DWORD *a2)
{
  bool v3; // al
  int v4; // ebx

  v3 = sub_1802D2A5C((__int64)&unk_1806080E0);
  v4 = 0;
  *a2 = v3;
  if ( v3 )
  {
    LOBYTE(v4) = (unsigned int)SHGetRestriction(
                                 L"Software\\Policies\\Microsoft\\Windows\\SideShow",
                                 0LL,
                                 L"AutoWakeDisabled") == 0;
    *a2 = v4;
  }
  return 0LL;
}
