/*
 * XREFs of ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x180166380
 * Callers:
 *     ?SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B3B0 (-SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180165C70 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetCandidateWindowCandidatesCount(__int64 a1, int a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rcx
  unsigned int v6; // r8d

  result = 0;
  if ( a2 != *(_DWORD *)(a1 + 32) )
  {
    v5 = *(const unsigned __int16 **)(a1 + 16);
    if ( a2 )
    {
      result = _SetBoolValueInSubKey(v5, L"EnableFixedCandidateCountMode", 1);
      if ( result < 0 )
        return result;
      v6 = a2 + 2;
    }
    else
    {
      result = _SetBoolValueInSubKey(v5, L"EnableFixedCandidateCountMode", 0);
      if ( result < 0 )
        return result;
      v6 = 9;
    }
    result = _SetDWORDValueInSubKey(*(const unsigned __int16 **)(a1 + 16), L"MaxCandidates", v6);
    if ( result >= 0 )
      *(_DWORD *)(a1 + 32) = a2;
  }
  return result;
}
