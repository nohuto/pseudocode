/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802AA38C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802AA48C (Windows--Internal--ComTaskPool--QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___(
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
  *a1 = &off_180463020;
  return a1;
}
