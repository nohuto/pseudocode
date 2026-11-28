/*
 * XREFs of ??0?$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015124
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800022A0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004C54 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

std::recursive_mutex *__fastcall Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>(
        std::recursive_mutex *a1)
{
  std::recursive_mutex *result; // rax

  std::recursive_mutex::recursive_mutex(a1);
  *((_QWORD *)a1 + 10) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 11) = 0LL;
  return result;
}
