/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::ConstructUrl_::_1_::dtor$0 @ 0x1800EC0B1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180040D90 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    ValueTypePair::~ValueTypePair(*(_QWORD *)(a2 + 64));
  }
}
