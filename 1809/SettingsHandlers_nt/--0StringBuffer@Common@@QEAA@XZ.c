/*
 * XREFs of ??0StringBuffer@Common@@QEAA@XZ @ 0x180109C20
 * Callers:
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180080C50 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     <none>
 */

Common::StringBuffer *__fastcall Common::StringBuffer::StringBuffer(Common::StringBuffer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  return this;
}
