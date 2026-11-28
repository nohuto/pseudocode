/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___ @ 0x180133818
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1801352D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e_____lambda_b0742af1ec53caab66900cd93656325e___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_1804123A0;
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
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 72);
  v5 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = v5;
  result = a1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a2 + 80) = 1;
  return result;
}
