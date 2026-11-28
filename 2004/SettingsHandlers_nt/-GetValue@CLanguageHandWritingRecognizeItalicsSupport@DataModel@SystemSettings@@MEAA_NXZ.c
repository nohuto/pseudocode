/*
 * XREFs of ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F14D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x1800FFD40 (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetValue(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v2; // bl
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 26;
  AcquireSRWLockShared(this + 26);
  v2 = (int)GetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", 0, &v4) >= 0 && v4;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return v2;
}
