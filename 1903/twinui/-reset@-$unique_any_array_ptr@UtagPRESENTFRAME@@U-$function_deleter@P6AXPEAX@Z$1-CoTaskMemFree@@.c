/*
 * XREFs of ?reset@?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ @ 0x18025A018
 * Callers:
 *     ??1?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAA@XZ @ 0x18024CCD4 (--1-$unique_any_array_ptr@UtagPRESENTFRAME@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset(
        wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree>,wil::empty_deleter> *this)
{
  tagPRESENTFRAME *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
  {
    CoTaskMemFree(m_ptr);
    this->m_ptr = 0LL;
    this->m_size = 0LL;
  }
}
