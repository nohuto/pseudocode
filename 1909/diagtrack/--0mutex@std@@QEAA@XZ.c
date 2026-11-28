/*
 * XREFs of ??0mutex@std@@QEAA@XZ @ 0x180041CDC
 * Callers:
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800140E0 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::mutex *__fastcall std::mutex::mutex(std::mutex *this)
{
  _Mtx_init_in_situ(this, 2);
  return this;
}
