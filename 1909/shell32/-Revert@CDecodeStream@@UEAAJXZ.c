/*
 * XREFs of ?Revert@CDecodeStream@@UEAAJXZ @ 0x18029F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180005EB0 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Revert(CDecodeStream *this)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  return result;
}
