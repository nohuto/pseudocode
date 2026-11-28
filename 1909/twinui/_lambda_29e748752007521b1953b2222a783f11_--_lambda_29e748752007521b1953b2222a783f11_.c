/*
 * XREFs of _lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11_ @ 0x180133248
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_29e748752007521b1953b2222a783f11___ @ 0x1801326E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_29e748752007521b1953b2222a783f11___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_29e748752007521b1953b2222a783f11_::_lambda_29e748752007521b1953b2222a783f11_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // r10
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 *v8; // r10
  __int64 v9; // rcx
  _QWORD *v10; // r9
  _QWORD *v11; // r9
  _QWORD *v12; // r9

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
    *(_QWORD *)(a2 + 32) = 0LL;
    v6 = *v4;
    *v4 = *v5;
    *v5 = v6;
  }
  v7 = (__int64 *)(a1 + 40);
  v8 = (__int64 *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 40 != a2 + 40 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = 0LL;
    v9 = *v7;
    *v7 = *v8;
    *v8 = v9;
  }
  v10 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 56) = *v10;
    *v10 = 0LL;
  }
  v11 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a1 + 64 != a2 + 64 )
  {
    *(_QWORD *)(a1 + 64) = *v11;
    *v11 = 0LL;
  }
  v12 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( a1 + 72 != a2 + 72 )
  {
    *(_QWORD *)(a1 + 72) = *v12;
    *v12 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  return a1;
}
