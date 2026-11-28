/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019BA54
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18019BA7C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  return (unsigned int)_o__wcsicmp(this, L"Seville") == 0;
}
