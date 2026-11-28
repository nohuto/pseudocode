/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18003C0E4
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

const void **__fastcall std::wstring::append(const void **a1, unsigned __int64 *a2)
{
  const void *v2; // rax

  v2 = a2;
  if ( a2[3] >= 8 )
    v2 = (const void *)*a2;
  return std::wstring::append(a1, v2, a2[2]);
}
