/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f___::_scalar_deleting_destructor_ @ 0x180287AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)a1[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = a1[2];
  if ( v5 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
