/*
 * XREFs of ?QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A6D0
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A670 (-QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRefThread::QueryInterface(CRefThread *this, const _GUID *riid, CRefThread **ppvObj)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853513c1_37ae_4cec_b347_ec9ead33065a.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853513c1_37ae_4cec_b347_ec9ead33065a.Data1 )
    v3 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853513c1_37ae_4cec_b347_ec9ead33065a.Data4;
  if ( v3 )
  {
    v4 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
      v4 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
    if ( v4 )
      return 2147500034LL;
  }
  *ppvObj = this;
  this->AddRef(this);
  return 0LL;
}
