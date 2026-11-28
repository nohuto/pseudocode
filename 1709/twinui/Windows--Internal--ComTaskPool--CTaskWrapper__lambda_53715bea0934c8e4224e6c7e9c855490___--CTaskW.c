/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x18035E3D4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x18035F0B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x18035F9CC (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  CMarshaledInterface::CMarshalStream **v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::_vftable_;
  CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>(
    (CSmuggledObject<CCachedFileUpdaterUI> *)&lambda[1],
    (CSmuggledObject<CCachedFileUpdaterUI> *)a2);
  LODWORD(lambda[2].__vftable) = *(_DWORD *)(a2 + 16);
  v4 = (CMarshaledInterface::CMarshalStream **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v4;
    *v4 = 0LL;
  }
  lambda[3].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 32);
}
