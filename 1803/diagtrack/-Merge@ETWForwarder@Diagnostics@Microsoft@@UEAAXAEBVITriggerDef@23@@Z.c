/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x1801726B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180172758 (-MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v4; // rax
  unsigned __int8 v5; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerDef *, char *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   &v7) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v4 = *((_QWORD *)a2 + 5) - *((_QWORD *)this + 6);
  if ( !v4 )
    v4 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 7);
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  Microsoft::Diagnostics::ETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 8), *((_QWORD *)a2 + 8));
  v5 = *((_BYTE *)a2 + 72);
  if ( *((_BYTE *)this + 80) >= v5 )
    v5 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = v5;
}
