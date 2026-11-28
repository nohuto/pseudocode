/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803C1704
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803C1AB8 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // r8
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = *v4;
    *v4 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v5;
  }
  v6 = *(_BYTE *)(a2 + 16);
  v7 = (_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = v6;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_QWORD *)(a1 + 40) != v7 )
  {
    *(_QWORD *)(a1 + 40) = *v7;
    *v7 = 0LL;
  }
  *(_QWORD *)a1 = &off_18048E000;
  return a1;
}
