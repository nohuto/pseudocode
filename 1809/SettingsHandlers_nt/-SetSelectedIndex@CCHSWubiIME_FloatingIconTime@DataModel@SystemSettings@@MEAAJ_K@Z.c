/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  v2 = *((_QWORD *)this + 37);
  if ( a2 )
  {
    if ( a2 == 1 )
      v3 = 3000LL;
    else
      v3 = 0LL;
  }
  else
  {
    v3 = 1000LL;
  }
  return CCHSIMEDataBase::SetFloatingIconTime(v2, v3);
}
