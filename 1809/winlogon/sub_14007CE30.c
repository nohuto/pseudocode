/*
 * XREFs of sub_14007CE30 @ 0x14007CE30
 * Callers:
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 * Callees:
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14007CE30(_QWORD *a1, int a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  unsigned int v7; // edi

  if ( a2 )
  {
    if ( a2 != 1 )
      return 2147942414LL;
    v3 = sub_140033C34(0x18uLL);
    v4 = v3;
    if ( v3 )
    {
      v3[1] = 0LL;
      v3[2] = 0LL;
      *v3 = off_140082528;
      goto LABEL_8;
    }
  }
  else
  {
    v5 = sub_140033C34(0x50uLL);
    v4 = v5;
    if ( v5 )
    {
      v5[9] = 0LL;
      *v5 = off_140085610;
      memset(v5 + 1, 0, 0x40uLL);
      goto LABEL_8;
    }
  }
  v4 = 0LL;
LABEL_8:
  if ( !v4 )
    return 2147942414LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  if ( !v7 )
  {
    *a1 = v4;
    v4 = 0LL;
  }
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 80LL))(v4, 1LL);
  return v7;
}
