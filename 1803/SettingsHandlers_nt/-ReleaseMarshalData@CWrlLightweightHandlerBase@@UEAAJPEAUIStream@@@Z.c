/*
 * XREFs of ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z @ 0x18020DF20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020E018 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::ReleaseMarshalData(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2)
{
  int StdMarshaler; // ebx
  void *v4; // rcx
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v6);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(__int64 (__fastcall **)(void *, const struct _GUID *))(*(_QWORD *)v6 + 56LL))(v6, a2);
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)StdMarshaler;
}
