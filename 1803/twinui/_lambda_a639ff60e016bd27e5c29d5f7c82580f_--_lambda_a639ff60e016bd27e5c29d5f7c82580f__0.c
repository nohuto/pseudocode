/*
 * XREFs of _lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f__0 @ 0x180136920
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___ @ 0x180134974 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___ @ 0x180135234 (Windows--Internal--ComTaskPool--QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_a639ff60e016bd27e5c29d5f7c82580f_::_lambda_a639ff60e016bd27e5c29d5f7c82580f__0(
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
