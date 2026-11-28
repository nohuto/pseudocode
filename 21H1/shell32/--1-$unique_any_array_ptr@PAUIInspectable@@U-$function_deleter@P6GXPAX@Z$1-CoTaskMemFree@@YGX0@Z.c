/*
 * XREFs of ??1?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QAE@XZ @ 0x69C71221
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRep.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::~unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>(
        void *this)
{
  return wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(this);
}
