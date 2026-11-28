/*
 * XREFs of sub_180350C00 @ 0x180350C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180350C00(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  const WCHAR *v5; // rax

  v2 = -1;
  if ( !sub_18004640C((__int64)a1) || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 368LL))(v3) )
    goto LABEL_9;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 488LL))(a1)
    && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 392LL))(a1) )
    {
      v4 = a1[72];
      if ( *(int *)(v4 + 48) < 0 && (*(_BYTE *)(v4 + 52) & 0x11) != 0 )
        return *(unsigned int *)(v4 + 68);
    }
LABEL_9:
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 568LL))(a1);
    return GetFileAttributesW(v5);
  }
  return v2;
}
