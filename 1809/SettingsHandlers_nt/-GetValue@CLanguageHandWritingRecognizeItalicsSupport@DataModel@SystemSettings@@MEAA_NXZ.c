/*
 * XREFs of ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x18011E870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180091A64 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x18016EB18 (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetValue(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v2; // bl
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = this + 26;
  AcquireSRWLockShared(this + 26);
  v5 = v1;
  v2 = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", 0, &v4) >= 0 )
    v2 = v4 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v2;
}
