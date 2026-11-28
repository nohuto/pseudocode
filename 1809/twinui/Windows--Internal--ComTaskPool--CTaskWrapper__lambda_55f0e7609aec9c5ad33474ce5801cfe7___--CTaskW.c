/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7___::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7_____lambda_55f0e7609aec9c5ad33474ce5801cfe7___ @ 0x18021AAB4
 * Callers:
 *     ?_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV?$ComPtr@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18021F304 (-_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV-$ComPtr@VStringF.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7___::CTaskWrapper__lambda_55f0e7609aec9c5ad33474ce5801cfe7_____lambda_55f0e7609aec9c5ad33474ce5801cfe7___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  v4 = a1 + 2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[3] = a2[1];
    a2[1] = 0LL;
    v5 = *v4;
    *v4 = *a2;
    *a2 = v5;
  }
  v6 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != v6 )
  {
    a1[4] = *v6;
    *v6 = 0LL;
  }
  *a1 = &off_1804793A0;
  return a1;
}
