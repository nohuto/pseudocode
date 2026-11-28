/*
 * XREFs of ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A1D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1IMENotification@@QEAA@XZ @ 0x1801345CC (--1IMENotification@@QEAA@XZ.c)
 *     ?Notify@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXAEBUIMENotification@@@Z @ 0x1801552B0 (-Notify@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXAEBUIMENotification.c)
 *     ?SetOutputLanguage@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_OutputLanguage@@@Z @ 0x180167F3C (-SetOutputLanguage@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_OutputLanguage@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::SetSelectedIndex(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this)
{
  unsigned int v1; // ebx
  __m128i si128; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v4[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = CCHTBopomofoIMEData::SetOutputLanguage(*((_QWORD *)this + 37));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::wstring(v4);
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::Notify((__int64)&g_CHTBopomofoIMELogicSingleton, &si128);
  IMENotification::~IMENotification((void **)&si128);
  return v1;
}
