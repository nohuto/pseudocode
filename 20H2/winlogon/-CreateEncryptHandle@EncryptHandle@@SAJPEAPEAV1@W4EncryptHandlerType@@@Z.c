/*
 * XREFs of ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x1400929EC
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140091A74 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x140038FC4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EncryptHandle::CreateEncryptHandle(_QWORD *a1, int a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  unsigned int v7; // edi

  if ( a2 )
  {
    if ( a2 != 1 )
      return 2147942414LL;
    v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( v3 )
    {
      v3[1] = 0LL;
      v3[2] = 0LL;
      *v3 = &OutOfProcEncryptHandle::`vftable';
      goto LABEL_8;
    }
  }
  else
  {
    v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v5;
    if ( v5 )
    {
      v5[9] = 0LL;
      *v5 = &InProcEncryptHandle::`vftable';
      memset_0(v5 + 1, 0, 0x40uLL);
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
