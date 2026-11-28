/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545_____lambda_b13e9aacd5b2e3f9e337ca4168537545___ @ 0x1801338C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___ @ 0x18013534C (Windows--Internal--ComTaskPool--QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545_____lambda_b13e9aacd5b2e3f9e337ca4168537545___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_1804124B8;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 52);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 56);
  return a1;
}
