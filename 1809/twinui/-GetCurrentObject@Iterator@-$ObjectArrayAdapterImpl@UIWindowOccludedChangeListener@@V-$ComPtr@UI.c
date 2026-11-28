/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005DB60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180059CD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DAD0 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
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
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      v3 = (__int64 *)*((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *((_DWORD *)v3 + 2) );
  }
  return result;
}
