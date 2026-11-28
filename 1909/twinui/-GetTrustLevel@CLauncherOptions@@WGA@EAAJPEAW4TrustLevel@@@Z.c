/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D07A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 96), a2);
}
