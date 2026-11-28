/*
 * XREFs of ?_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802C4898
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1802C47A8 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802CD8A0 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CCDBurnFolder::_IsOverWrite(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v7; // ecx
  __int16 v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v9 = 0;
  v5 = 0;
  do
  {
    if ( (int)CMergedFolder::_GetSubPidl(this, a2, v5, 0LL, (struct WRAPPED_IDLIST *)&v9, 0LL, 0LL) < 0 )
      break;
    v7 = v4 + 1;
    if ( (v9 & 1) != 0 )
      v7 = v4;
    ++v5;
    v4 = v7;
  }
  while ( v7 < 2 );
  LOBYTE(v2) = v4 > 1;
  return v2;
}
