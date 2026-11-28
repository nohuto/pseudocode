/*
 * XREFs of ?GetShellItem@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DF650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRichTypeAheadResult::GetShellItem(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx
  __int64 result; // rax

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 16);
  result = v3 == 0LL ? 0x80070490 : 0;
  if ( v3 )
    return (**v3)(v3, a2);
  return result;
}
