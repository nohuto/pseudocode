/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a___::CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a_____lambda_e5adaa7429c3082da95a03793bbb846a___ @ 0x180199044
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5adaa7429c3082da95a03793bbb846a___ @ 0x180199188 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5adaa7429c3082da95a03793bbb846a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a___::CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a_____lambda_e5adaa7429c3082da95a03793bbb846a___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_18041CFA0;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  result = a1;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  return result;
}
