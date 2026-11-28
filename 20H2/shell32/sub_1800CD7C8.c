/*
 * XREFs of sub_1800CD7C8 @ 0x1800CD7C8
 * Callers:
 *     sub_180063950 @ 0x180063950 (sub_180063950.c)
 *     SHELL32_200 @ 0x180095E00 (SHELL32_200.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1801DAA14 @ 0x1801DAA14 (sub_1801DAA14.c)
 *     sub_180213FA8 @ 0x180213FA8 (sub_180213FA8.c)
 *     sub_1802543B0 @ 0x1802543B0 (sub_1802543B0.c)
 *     sub_18025444C @ 0x18025444C (sub_18025444C.c)
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_180299090 @ 0x180299090 (sub_180299090.c)
 *     sub_1802A09A0 @ 0x1802A09A0 (sub_1802A09A0.c)
 *     sub_18031B01C @ 0x18031B01C (sub_18031B01C.c)
 *     sub_180328BF4 @ 0x180328BF4 (sub_180328BF4.c)
 *     sub_1803BCB6C @ 0x1803BCB6C (sub_1803BCB6C.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 *     sub_1803C6ACC @ 0x1803C6ACC (sub_1803C6ACC.c)
 *     sub_1803C74C0 @ 0x1803C74C0 (sub_1803C74C0.c)
 *     sub_180417644 @ 0x180417644 (sub_180417644.c)
 *     sub_1804B6DE8 @ 0x1804B6DE8 (sub_1804B6DE8.c)
 *     sub_180543D2C @ 0x180543D2C (sub_180543D2C.c)
 * Callees:
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 */

__int64 sub_1800CD7C8()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // edi
  LANGID UserDefaultUILanguage; // ax

  v0 = dword_1806D5860;
  v1 = 0;
  if ( dword_1806D5860 == -1 )
  {
    v3 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    word_1806D68D0 = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v3 = sub_1800CD834(UserDefaultUILanguage);
    _InterlockedExchange(&dword_1806D5860, v3 != 0);
    v0 = dword_1806D5860;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
