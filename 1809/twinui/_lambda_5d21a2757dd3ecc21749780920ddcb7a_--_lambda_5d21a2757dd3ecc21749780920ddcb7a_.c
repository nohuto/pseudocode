/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a_ @ 0x1801882AC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___ @ 0x180186EFC (Windows--Internal--ComTaskPool--QueueTask__lambda_1fd1bf9160e321a948b819d0d641b6cc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d21a2757dd3ecc21749780920ddcb7a___ @ 0x180187444 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d21a2757dd3ecc21749780920ddcb7a___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::_lambda_5d21a2757dd3ecc21749780920ddcb7a_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( a1 + 88 != a2 + 88 )
  {
    *(_QWORD *)(a1 + 88) = *v2;
    *v2 = 0LL;
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  return a1;
}
