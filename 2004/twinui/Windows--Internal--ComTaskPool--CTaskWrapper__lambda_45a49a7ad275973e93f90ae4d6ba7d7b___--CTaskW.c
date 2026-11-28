/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b_____lambda_45a49a7ad275973e93f90ae4d6ba7d7b___ @ 0x1801731E4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___ @ 0x18017356C (Windows--Internal--ComTaskPool--QueueTask__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b___::CTaskWrapper__lambda_45a49a7ad275973e93f90ae4d6ba7d7b_____lambda_45a49a7ad275973e93f90ae4d6ba7d7b___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != v4 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  *a1 = &off_1804525D8;
  return a1;
}
