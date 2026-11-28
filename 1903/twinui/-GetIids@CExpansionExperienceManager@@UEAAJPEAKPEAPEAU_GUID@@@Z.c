/*
 * XREFs of ?GetIids@CExpansionExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180220310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExpansionExperienceManager::GetIids(
        CExpansionExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
