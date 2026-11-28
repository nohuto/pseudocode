/*
 * XREFs of ??0AutoFindFile@@QEAA@PEBG0@Z @ 0x18003484C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VFileSystemItemType@EnumDetails@234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x1800359DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
AutoFindFile *__fastcall AutoFindFile::AutoFindFile(
        AutoFindFile *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v5; // r8
  AutoFindFile *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  AutoFindFile *v9; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  std::wstring::wstring((char *)this + 32, a3);
  v5 = -1LL;
  *((_QWORD *)this + 8) = -1LL;
  *((_WORD *)this + 36) = 0;
  do
    ++v5;
  while ( a2[v5] );
  std::wstring::assign((char *)this, a2, v5);
  v6 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v6 = *(AutoFindFile **)this;
  v7 = *((_QWORD *)this + 2);
  if ( *((_WORD *)v6 + v7 - 1) == 92 )
  {
    v8 = v7 - 1;
    *((_QWORD *)this + 2) = v8;
    v9 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v9 = *(AutoFindFile **)this;
    *((_WORD *)v9 + v8) = 0;
  }
  return this;
}
