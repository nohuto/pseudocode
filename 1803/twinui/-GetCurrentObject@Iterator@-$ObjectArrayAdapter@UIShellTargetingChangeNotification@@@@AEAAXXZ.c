/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x1800300CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x18002FFB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FA00 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(unsigned int *a1)
{
  void **v1; // rdi
  __int64 v3; // rcx
  __int64 i; // rdx
  __int64 result; // rax
  void *v6; // rcx
  CGITCallbackArray *v7; // rsi
  __int64 (__fastcall *v8)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( i = *a1; ; *a1 = i )
  {
    result = *((_QWORD *)a1 + 2);
    if ( (unsigned int)i >= *(_DWORD *)(result + 8) )
      break;
    v6 = *v1;
    v7 = *(CGITCallbackArray **)result;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      i = *a1;
    }
    v8 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
    result = v8 == CGITCallbackArray::GetAt
           ? CGITCallbackArray::GetAt(v7, i, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1)
           : v8(v7, i, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result,
      v9);
    i = *a1 + 1;
  }
  return result;
}
