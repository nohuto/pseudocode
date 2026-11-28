/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::ConstructUrl_::_1_::dtor$0 @ 0x1800C3F2F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x1800AB990 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    ValueTypePair::~ValueTypePair(*(_QWORD *)(a2 + 48));
  }
}
