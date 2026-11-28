/*
 * XREFs of sub_180532FE0 @ 0x180532FE0
 * Callers:
 *     sub_180538E40 @ 0x180538E40 (sub_180538E40.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800ABA30 @ 0x1800ABA30 (sub_1800ABA30.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180542A6C @ 0x180542A6C (sub_180542A6C.c)
 */

__int64 __fastcall sub_180532FE0(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = (IUnknown **)(a1 + 504);
  if ( !(unsigned int)sub_1800AD0A0(
                        *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 504),
                        *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 496)) )
    IUnknown_SetSite(*v3, 0LL);
  sub_1800DE7B0((__int64 *)v3);
  sub_1800ABA30(a1, a2);
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !*(_QWORD *)(a1 + 344) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 104) + 56LL))(a1 + 104, *(_QWORD *)(a1 + 80));
    v5 = a1 + 16;
  }
  else
  {
    v5 = 0LL;
  }
  IUnknown_SetOwner(*(_QWORD *)(a1 + 320), v5);
  v6 = (_QWORD *)(a1 + 544);
  v7 = *(_QWORD *)(a1 + 544);
  if ( v7 && (*(_DWORD *)(a1 + 512) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  sub_1800444F8((__int64 *)(a1 + 544));
  *(_DWORD *)(a1 + 512) &= ~0x400u;
  if ( a1 != -544 )
  {
    if ( *v6 )
      return 0LL;
    IUnknown_QueryService(a2, &stru_180650068, &stru_180612178, (void **)(a1 + 544));
  }
  if ( !*v6 && (int)sub_180542A6C(a2, v8, a1 + 544) >= 0 )
    *(_DWORD *)(a1 + 512) |= 0x400u;
  return 0LL;
}
