/*
 * XREFs of sub_180073EA0 @ 0x180073EA0
 * Callers:
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_18010C6A0 @ 0x18010C6A0 (sub_18010C6A0.c)
 * Callees:
 *     sub_180073FC8 @ 0x180073FC8 (sub_180073FC8.c)
 *     sub_1800D1EB0 @ 0x1800D1EB0 (sub_1800D1EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABD00 @ 0x1802ABD00 (sub_1802ABD00.c)
 */

__int64 __fastcall sub_180073EA0(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx
  IUnknown *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v8; // rcx

  v2 = (IUnknown **)(a1 + 128);
  IUnknown_Set((IUnknown **)(a1 + 128), a2);
  sub_180073FC8(a1 - 320, a2 != 0LL);
  v5 = *v2;
  v6 = (_QWORD *)(a1 + 136);
  if ( v5 )
  {
    if ( IUnknown_QueryService(v5, &SID_STopLevelBrowser, &stru_1805F9AA8, (void **)(a1 + 136)) >= 0 )
      (*(void (__fastcall **)(_QWORD, const GUID *, __int64, __int64))(*(_QWORD *)*v6 + 24LL))(
        *v6,
        &CLSID_INameSpaceTreeControl,
        (a1 + 56) & -(__int64)(a1 != 320),
        a1 + 116);
  }
  else
  {
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, *(unsigned int *)(a1 + 116));
      v8 = *v6;
      *v6 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( *(_QWORD *)(a1 + 168) )
    {
      *(_QWORD *)(a1 + 168) = 0LL;
      sub_1802ABD00();
    }
    sub_1800D1EB0(a1 - 320);
  }
  IUnknown_SetSite(*(IUnknown **)(a1 + 96), a2);
  return 0LL;
}
