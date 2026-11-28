/*
 * XREFs of ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18044F5A0
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18044EF1C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateAdvancedDlgEventListener(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0LL;
    *v3 = &CAdvancedDlgEventListener::`vftable'{for `IRegTreeOptionsEventListener'};
    v3[1] = &CAdvancedDlgEventListener::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v4)(v4, &GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e, a2);
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  return v5;
}
