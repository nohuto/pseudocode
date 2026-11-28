/*
 * XREFs of ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180036500
 * Callers:
 *     __lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()_::_1_::dtor$2 @ 0x18023D106 (__lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void std::list<long>::~list<long>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  v0 = *(_QWORD **)qword_18039A280;
  *(_QWORD *)qword_18039A280 = qword_18039A280;
  *(_QWORD *)(qword_18039A280 + 8) = qword_18039A280;
  qword_18039A288 = 0LL;
  v1 = (void *)qword_18039A280;
  if ( v0 != (_QWORD *)qword_18039A280 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_18039A280;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_18039A280 );
  }
  operator delete(v1);
}
