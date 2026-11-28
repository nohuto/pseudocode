/*
 * XREFs of ??0StringBuffer@Common@@QEAA@XZ @ 0x1801249B8
 * Callers:
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18009E7D0 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18009EACC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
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
