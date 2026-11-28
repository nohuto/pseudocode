/*
 * XREFs of ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B2894
 * Callers:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180172A20 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // di
  unsigned __int64 v3; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 865) && *((_QWORD *)this + 109) )
  {
    v3 = *((_QWORD *)this + 109);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return ((*(_QWORD *)&SystemTimeAsFileTime - v3) & -(__int64)(v3 < *(_QWORD *)&SystemTimeAsFileTime)) <= 864000000000LL * (unsigned __int64)*((unsigned int *)this + 220);
  }
  return v2;
}
