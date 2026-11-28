/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x180270B24
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180273974 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1802779E4 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1801287E4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, char *a2)
{
  exception::exception(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::assign((_QWORD *)this + 3, a2);
  return this;
}
