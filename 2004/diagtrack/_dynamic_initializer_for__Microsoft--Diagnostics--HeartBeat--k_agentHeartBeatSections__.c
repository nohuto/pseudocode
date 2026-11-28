/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__ @ 0x18000E300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__()
{
  unsigned __int64 v0; // rax
  unsigned int *v1; // r9
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0LL;
  v3 = 6;
  v2 = 0;
  v1 = (unsigned int *)&v2;
  while ( v0 < 9 )
  {
    ++v1;
    Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections[v0 >> 5] |= 1 << (v0 & 0x1F);
    if ( v1 == (unsigned int *)&v4 )
      return;
    v0 = *v1;
  }
  std::_Xout_of_range("invalid bitset<N> position");
  __debugbreak();
}
