/*
 * XREFs of _lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x180188834
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___ @ 0x18018719C (Windows--Internal--ComTaskPool--QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a3f689a289e3b6ade74475f61531aefa___ @ 0x180187894 (Windows--Internal--ComTaskPool--QueueTask__lambda_a3f689a289e3b6ade74475f61531aefa___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v2;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v3 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v3;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = v4;
  *(_BYTE *)(a1 + 104) = 0;
  *(_BYTE *)(a2 + 104) = 1;
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 112);
  return a1;
}
