/*
 * XREFs of ?SetFlowParams@DevicesCharmUISession@@UEAAJKU_GUID@@@Z @ 0x1800B8ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::SetFlowParams(
        DevicesCharmUISession *this,
        unsigned int dwFlags,
        _GUID *guidID)
{
  __int64 v3; // rax
  __int128 v4; // xmm0

  v3 = *(_QWORD *)&this->gap40;
  v4 = (__int128)*guidID;
  *(_DWORD *)(v3 + 52) = dwFlags;
  *(_OWORD *)(v3 + 56) = v4;
  return 0LL;
}
