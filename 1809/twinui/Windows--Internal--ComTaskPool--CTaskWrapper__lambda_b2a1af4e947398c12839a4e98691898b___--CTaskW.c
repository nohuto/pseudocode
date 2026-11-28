/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b_____lambda_b2a1af4e947398c12839a4e98691898b___ @ 0x180185E68
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b2a1af4e947398c12839a4e98691898b___ @ 0x180187A84 (Windows--Internal--ComTaskPool--QueueTask__lambda_b2a1af4e947398c12839a4e98691898b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b_____lambda_b2a1af4e947398c12839a4e98691898b___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a1 + 64 != a2 + 48 )
  {
    *(_QWORD *)(a1 + 64) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 56);
  *(_QWORD *)a1 = &off_18046E140;
  return a1;
}
