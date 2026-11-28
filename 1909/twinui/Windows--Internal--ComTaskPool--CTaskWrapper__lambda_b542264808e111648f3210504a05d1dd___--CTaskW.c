/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd_____lambda_b542264808e111648f3210504a05d1dd___ @ 0x180205794
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b542264808e111648f3210504a05d1dd___ @ 0x180205A74 (Windows--Internal--ComTaskPool--QueueTask__lambda_b542264808e111648f3210504a05d1dd___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd_____lambda_b542264808e111648f3210504a05d1dd___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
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
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  *(_QWORD *)a1 = &off_180490F80;
  return a1;
}
