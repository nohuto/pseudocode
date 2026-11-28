/*
 * XREFs of ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z @ 0x180448AB0
 * Callers:
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x180448A1C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCloudExperienceHostResultFromString(const wchar_t *result)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = 1;
  v3 = 2;
  if ( CompareStringOrdinal(Details::c_CloudExperienceHostResultMap[0], -1, result, -1, 1) == 2 )
  {
    return 0;
  }
  else if ( CompareStringOrdinal(Details::c_CloudExperienceHostResultMap[2], -1, result, -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(Details::c_CloudExperienceHostResultMap[3], -1, result, -1, 1) == 2 )
      return 3;
    return v2;
  }
  return v3;
}
