/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021___::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021_____lambda_8ada2f3c931438f041d1133dbe862021___ @ 0x180400128
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___ @ 0x180400A1C (Windows--Internal--ComTaskPool--QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021___::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021_____lambda_8ada2f3c931438f041d1133dbe862021___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> **v4; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (CRefCountedObject<Microsoft::WRL::Wrappers::HString> **)(a2 + 8);
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  LODWORD(lambda[2].__vftable) = *(_DWORD *)(a2 + 16);
}
