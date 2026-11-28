/*
 * XREFs of ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180063370
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     SHELL32_CMountPoint_WantAutorunUI_0 @ 0x18043E548 (SHELL32_CMountPoint_WantAutorunUI_0.c)
 * Callees:
 *     <none>
 */

// Microsoft VisualC v7/14 64bit runtime
// Microsoft VisualC v14 64bit runtime
__crt_deferred_errno_cache *__fastcall __crt_deferred_errno_cache::__crt_deferred_errno_cache(
        __crt_deferred_errno_cache *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
