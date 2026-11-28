/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUtagLAYOUTORTIPPROFILE@@_KV?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@std@@YAXPEAUtagLAYOUTORTIPPROFILE@@_KAEAU?$_Wrap_alloc@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180052330
 * Callers:
 *     ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x180053484 (-resize@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 */

void *__fastcall std::_Uninit_def_fill_n<tagLAYOUTORTIPPROFILE *,unsigned __int64,std::allocator<tagLAYOUTORTIPPROFILE>,tagLAYOUTORTIPPROFILE>(
        void *a1,
        __int64 a2)
{
  void *result; // rax

  if ( a2 )
    return memset_0(a1, 0, 584 * a2);
  return result;
}
