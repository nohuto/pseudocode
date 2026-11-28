/*
 * XREFs of ?Unmarshal@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180055A38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6cf029656f26510fc28ef07392b4099e___::Run @ 0x180055970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6cf029656f26510fc28ef07392b4099e___--Run.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMarshaledInterface::CMarshalStream::Unmarshal(
        CMarshaledInterface::CMarshalStream *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v6; // rbx
  unsigned int v7; // edi
  IStream *v9; // rcx

  *a3 = 0LL;
  if ( *((_DWORD *)this + 6) == 2 )
  {
    v6 = *((_QWORD *)this + 4);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v6 + 24LL))(v6, a2, a3);
    }
    else
    {
      *a3 = 0LL;
      v7 = -2147024809;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v9 = (IStream *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0LL;
    return (unsigned int)CoGetInterfaceAndReleaseStream(v9, a2, a3);
  }
  return v7;
}
