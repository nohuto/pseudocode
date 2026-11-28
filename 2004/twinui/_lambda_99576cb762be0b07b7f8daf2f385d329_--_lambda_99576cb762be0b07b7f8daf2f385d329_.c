/*
 * XREFs of _lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329_ @ 0x180132440
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___ @ 0x18013183C (Windows--Internal--ComTaskPool--QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // r10
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // r9
  __int64 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // r9
  _QWORD *v13; // r9
  _QWORD *v14; // r9

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v3 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( a1 + 8 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 8) = *v3;
    *v3 = 0LL;
  }
  v4 = (__int64 *)(a1 + 24);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  v5 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 24 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    v6 = *v5;
    *(_QWORD *)(a2 + 32) = 0LL;
    v7 = *v4;
    *v4 = v6;
    *v5 = v7;
  }
  v8 = (__int64 *)(a1 + 40);
  v9 = (__int64 *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 40 != a2 + 40 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    v10 = *v9;
    *(_QWORD *)(a2 + 48) = 0LL;
    v11 = *v8;
    *v8 = v10;
    *v9 = v11;
  }
  v12 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 56) = *v12;
    *v12 = 0LL;
  }
  v13 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a1 + 64 != a2 + 64 )
  {
    *(_QWORD *)(a1 + 64) = *v13;
    *v13 = 0LL;
  }
  v14 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( a1 + 72 != a2 + 72 )
  {
    *(_QWORD *)(a1 + 72) = *v14;
    *v14 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  return a1;
}
