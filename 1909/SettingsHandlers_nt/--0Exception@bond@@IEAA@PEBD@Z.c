/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800D4F48
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800D6200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800D7138 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000BBF0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

void **__fastcall bond::Exception::Exception(void **this, char *a2)
{
  exception::exception((exception *)this);
  this[5] = 0LL;
  this[6] = (void *)15;
  *((_BYTE *)this + 24) = 0;
  *this = &bond::Exception::`vftable';
  std::string::assign(this + 3, a2);
  return this;
}
