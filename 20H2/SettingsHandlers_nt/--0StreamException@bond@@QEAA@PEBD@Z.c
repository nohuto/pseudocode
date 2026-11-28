/*
 * XREFs of ??0StreamException@bond@@QEAA@PEBD@Z @ 0x18004CD0C
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18004CEC4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18004CF30 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004924C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

bond::StreamException *__fastcall bond::StreamException::StreamException(bond::StreamException *this, char *a2)
{
  size_t v4; // r8
  __int64 v5; // rax

  exception::exception(this);
  v4 = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  if ( *a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    v4 = v5;
  }
  std::string::assign((_QWORD *)this + 3, a2, v4);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
