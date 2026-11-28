/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x18023383C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x180233FCC (Windows--Internal--ComTaskPool--QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 16);
  *(_QWORD *)a1 = &off_180493D58;
  return a1;
}
