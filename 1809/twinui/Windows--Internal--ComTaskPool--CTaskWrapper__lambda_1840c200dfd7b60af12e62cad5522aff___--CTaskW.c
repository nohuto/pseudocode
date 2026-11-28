/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff___::CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff_____lambda_1840c200dfd7b60af12e62cad5522aff___ @ 0x18000A8C0
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x18000A7B8 (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff___::CTaskWrapper__lambda_1840c200dfd7b60af12e62cad5522aff_____lambda_1840c200dfd7b60af12e62cad5522aff___(
        __int64 a1,
        __int64 a2)
{
  char v4; // al
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>();
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *(_BYTE *)(a2 + 8);
  v5 = (_QWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v5 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_180447370;
  return a1;
}
