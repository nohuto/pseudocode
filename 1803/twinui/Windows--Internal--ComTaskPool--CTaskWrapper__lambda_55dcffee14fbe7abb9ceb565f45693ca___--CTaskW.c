/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca_____lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E048
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E4D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca_____lambda_55dcffee14fbe7abb9ceb565f45693ca___(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_18043C438;
  v4 = a2 + 2;
  *(_DWORD *)(a1 + 16) = *a2;
  *(_DWORD *)(a1 + 20) = a2[1];
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (_DWORD *)(a1 + 24) != a2 + 2 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_DWORD *)(a1 + 32) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  return a1;
}
