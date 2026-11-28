/*
 * XREFs of ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180023E04
 * Callers:
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$2 @ 0x180016CBB (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x180028F38 (-clear@-$list@JV-$allocator@J@std@@@std@@QEAAXXZ.c)
 */

void std::list<long>::~list<long>()
{
  std::list<long>::clear(&qword_1803EA9A0);
  operator delete((void *)qword_1803EA9A0);
}
