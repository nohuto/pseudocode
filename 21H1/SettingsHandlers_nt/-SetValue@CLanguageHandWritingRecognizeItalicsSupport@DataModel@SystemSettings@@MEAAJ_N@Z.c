/*
 * XREFs of ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EF8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x1800FDBB0 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // ebx

  v2 = this + 26;
  v3 = a2;
  AcquireSRWLockShared(this + 26);
  v4 = SetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", v3);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v4;
}
