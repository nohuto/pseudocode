/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x18019E70C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___ @ 0x18019E9BC (Windows--Internal--ComTaskPool--QueueTask__lambda_96ca283a1fb50ab7c83f539ba1695d7f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f___::CTaskWrapper__lambda_96ca283a1fb50ab7c83f539ba1695d7f_____lambda_96ca283a1fb50ab7c83f539ba1695d7f___(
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
  *a1 = &off_18046E8D8;
  return a1;
}
