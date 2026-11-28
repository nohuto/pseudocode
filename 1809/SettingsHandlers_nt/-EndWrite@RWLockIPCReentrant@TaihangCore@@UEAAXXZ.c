/*
 * XREFs of ?EndWrite@RWLockIPCReentrant@TaihangCore@@UEAAXXZ @ 0x18007ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TaihangCore::RWLockIPCReentrant::EndWrite(TaihangCore::RWLockIPCReentrant *this)
{
  _SLIST_ENTRY *Value; // rbx
  _SLIST_ENTRY *v3; // rax

  Value = (_SLIST_ENTRY *)TlsGetValue(*((_DWORD *)this + 10));
  if ( !Value )
  {
    Value = (_SLIST_ENTRY *)operator new(4uLL);
    LODWORD(Value->Next) = 0;
    TlsSetValue(*((_DWORD *)this + 10), Value);
    v3 = (_SLIST_ENTRY *)_aligned_malloc(0x20uLL, 0x10uLL);
    v3[1].Next = Value;
    InterlockedPushEntrySList(*((PSLIST_HEADER *)this + 6), v3);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Value, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
}
