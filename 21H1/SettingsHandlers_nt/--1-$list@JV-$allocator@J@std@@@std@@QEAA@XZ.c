/*
 * XREFs of ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180030DF0
 * Callers:
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$2 @ 0x18023B81A (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void std::list<long>::~list<long>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  v0 = *(_QWORD **)qword_180399180;
  *(_QWORD *)qword_180399180 = qword_180399180;
  *(_QWORD *)(qword_180399180 + 8) = qword_180399180;
  qword_180399188 = 0LL;
  v1 = (void *)qword_180399180;
  if ( v0 != (_QWORD *)qword_180399180 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_180399180;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_180399180 );
  }
  operator delete(v1);
}
