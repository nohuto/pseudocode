/*
 * XREFs of _dynamic_initializer_for__k_utc_Prefix__ @ 0x1800101B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800A67F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

int dynamic_initializer_for__k_utc_Prefix__()
{
  std::string::string(&String2, "UTC");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__k_utc_Prefix__);
}
