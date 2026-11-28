/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::_scalar_deleting_destructor_ @ 0x1800A0E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  operator delete[](v7);
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
