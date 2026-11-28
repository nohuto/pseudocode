/*
 * XREFs of ?SetDirectory@LaunchExecuteCommandBase@@UEAAJPEBG@Z @ 0x180010710
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetDirectory(LaunchExecuteCommandBase *this, unsigned __int16 *a2)
{
  std::wstring::assign((char *)this + 80, a2);
  return 0LL;
}
