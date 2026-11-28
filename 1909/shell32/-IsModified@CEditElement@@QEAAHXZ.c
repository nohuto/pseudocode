/*
 * XREFs of ?IsModified@CEditElement@@QEAAHXZ @ 0x1803F4730
 * Callers:
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803EA2E0 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEditElement::IsModified(CEditElement *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 47);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 152LL))(v1, &v3);
    return v3;
  }
  return result;
}
