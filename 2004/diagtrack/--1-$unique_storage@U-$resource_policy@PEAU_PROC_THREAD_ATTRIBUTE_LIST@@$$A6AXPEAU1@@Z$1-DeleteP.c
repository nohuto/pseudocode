/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801A82EC
 * Callers:
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A8310 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>(
        _PROC_THREAD_ATTRIBUTE_LIST **a1)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v1; // rcx

  v1 = *a1;
  if ( v1 )
    DeleteProcThreadAttributeList(v1);
}
