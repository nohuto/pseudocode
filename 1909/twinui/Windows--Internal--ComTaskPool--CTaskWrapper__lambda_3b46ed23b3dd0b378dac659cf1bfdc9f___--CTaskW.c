/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x18019481C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180194B98 (Windows--Internal--ComTaskPool--QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[3] = a2[1];
  v4 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v5;
    *v5 = 0LL;
  }
  *a1 = &off_180488AD8;
  return a1;
}
