/*
 * XREFs of ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180453230
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180386780 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     <none>
 */

bool __fastcall MRTUtils::IsMRTTextResource(const wchar_t *psz)
{
  const wchar_t *v2; // rdi
  __int64 v3; // rax

  v2 = psz;
  v3 = -1LL;
  do
    ++v3;
  while ( psz[v3] );
  if ( (int)v3 > 12 )
    LODWORD(v3) = 12;
  if ( CompareStringOrdinal(TileUtils::c_szMSResourcePrefix, 12, psz, v3, 1) == 2 )
    v2 = psz + 12;
  return v2 != psz;
}
