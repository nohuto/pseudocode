/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ @ 0x1800BCF50
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18000BCB0 (--0CSyncIntegrationManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801B53E0 (--0IPropertyStore@@QEAA@XZ.c)
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
