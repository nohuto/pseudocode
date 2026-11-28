/*
 * XREFs of ??$insert@PEAW4byte@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1@Z @ 0x18005E208
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180061BD4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006BFE0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18005D07C (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 */

_QWORD *__fastcall std::vector<enum gsl::byte>::insert<enum gsl::byte *,void>(
        void **a1,
        _QWORD *a2,
        char *a3,
        void *a4,
        __int64 a5)
{
  signed __int64 v5; // rbx
  _QWORD *result; // rax

  v5 = a3 - (_BYTE *)*a1;
  std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a1, a3, a4, a5);
  result = a2;
  *a2 = (char *)*a1 + v5;
  return result;
}
