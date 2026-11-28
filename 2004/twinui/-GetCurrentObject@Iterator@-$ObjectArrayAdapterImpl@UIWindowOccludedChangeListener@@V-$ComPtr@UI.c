/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180069FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180061260 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180069CD0 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  if ( v2 )
  {
    *((_QWORD *)a1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (__int64 *)*((_QWORD *)a1 + 2);
  result = *((unsigned int *)v3 + 2);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v5 = *v3;
      Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease((__int64 *)a1 + 1);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned int *))(*(_QWORD *)v5 + 32LL))(
                 v5,
                 *a1,
                 &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f,
                 a1 + 2);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result,
        v6);
      ++*a1;
      v3 = (__int64 *)*((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *((_DWORD *)v3 + 2) );
  }
  return result;
}
