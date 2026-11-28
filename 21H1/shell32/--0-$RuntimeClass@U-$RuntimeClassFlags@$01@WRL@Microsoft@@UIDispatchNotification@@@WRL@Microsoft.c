/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F81
 * Callers:
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c_____lambda_0b876131fd8aafbc3fc1686fae56ed6c__const_&_ @ 0x69BC5F95 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9_____lambda_55d142fed983c37048ceac733b5a64e9__const_&_ @ 0x69BC5FDC (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_____lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83__const_&_ @ 0x69BC6043 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812_____lambda_e69abbd3d2793e2aaf5a58d01efd9812__const_&_ @ 0x69BC60A4 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a_____lambda_96bb8022a72afcaab55cc91b1028c08a__const_&_ @ 0x69BC60EB (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a____.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713_____lambda_fddb4b07f144d39c951152ad31bad713__const_&_ @ 0x69BC612F (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713____.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
