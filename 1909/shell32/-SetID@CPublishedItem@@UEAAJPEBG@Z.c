/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z @ 0x18046AAF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 5);
  v5[0] = 31LL;
  v5[2] = 0LL;
  v3 = *v2;
  v5[1] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, _QWORD *))(v3 + 32))(v2, L"id", v5);
}
