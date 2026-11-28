/*
 * XREFs of _dynamic_initializer_for__s_Registrations__ @ 0x1800048E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800AF9B8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 */

__int64 dynamic_initializer_for__s_Registrations__()
{
  char IsEnabled; // al
  char v1; // al
  __int64 result; // rax

  IsEnabled = wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled();
  dword_1805CE76C = 130;
  dword_1805CE774 = 105;
  dword_1805CE770 = 0;
  dword_1805CE768 = IsEnabled != 0 ? 16394 : 16906;
  v1 = wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled();
  dword_1805CE77C = 131;
  dword_1805CE784 = 29;
  dword_1805CE788 = 16392;
  dword_1805CE780 = 12;
  dword_1805CE790 = 12;
  dword_1805CE794 = 76;
  dword_1805CE7B0 = 0;
  dword_1805CE78C = 87;
  dword_1805CE79C = 87;
  dword_1805CE778 = v1 != 0 ? 16394 : 16906;
  dword_1805CE7C0 = 14;
  dword_1805CE7D4 = 78;
  dword_1805CE7EC = 78;
  dword_1805CE7FC = 81;
  dword_1805CE814 = 81;
  result = 6LL;
  dword_1805CE7D0 = 14;
  dword_1805CE7E0 = 14;
  dword_1805CE7F0 = 14;
  dword_1805CE800 = 14;
  dword_1805CE820 = 6;
  dword_1805CE830 = 6;
  dword_1805CE798 = 16396;
  dword_1805CE7A0 = 10;
  dword_1805CE7A4 = 82;
  dword_1805CE7A8 = 16394;
  dword_1805CE7AC = 86;
  dword_1805CE7B4 = 72;
  dword_1805CE7B8 = 16394;
  dword_1805CE7BC = 69;
  dword_1805CE7C4 = 74;
  dword_1805CE7C8 = 9;
  dword_1805CE7CC = 68;
  dword_1805CE7D8 = 16394;
  dword_1805CE7DC = 77;
  dword_1805CE7E4 = 79;
  dword_1805CE7E8 = 16394;
  dword_1805CE7F4 = 80;
  dword_1805CE7F8 = 16394;
  dword_1805CE804 = 83;
  dword_1805CE808 = 16394;
  dword_1805CE80C = 67;
  dword_1805CE810 = 12;
  dword_1805CE818 = 16393;
  dword_1805CE81C = 70;
  dword_1805CE824 = 98;
  dword_1805CE828 = 16394;
  dword_1805CE82C = 83;
  dword_1805CE834 = 99;
  dword_1805CE838 = 16394;
  dword_1805CE83C = 79;
  return result;
}
