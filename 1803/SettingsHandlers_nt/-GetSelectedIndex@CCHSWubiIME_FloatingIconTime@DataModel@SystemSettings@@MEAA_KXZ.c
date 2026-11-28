/*
 * XREFs of ?GetSelectedIndex@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@MEAA_KXZ @ 0x18013B110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::GetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this)
{
  int v1; // ecx
  unsigned __int64 result; // rax

  v1 = *(_DWORD *)(*((_QWORD *)this + 37) + 32LL);
  result = 0LL;
  if ( v1 != 1000 )
  {
    LOBYTE(result) = v1 != 3000;
    ++result;
  }
  return result;
}
