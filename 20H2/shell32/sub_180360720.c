/*
 * XREFs of sub_180360720 @ 0x180360720
 * Callers:
 *     sub_1803607E0 @ 0x1803607E0 (sub_1803607E0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803646C8 @ 0x1803646C8 (sub_1803646C8.c)
 */

__int64 __fastcall sub_180360720(__int64 a1)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  v1 = (IUnknown **)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    sub_180071A98((__int64 *)v1);
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_1803646C8(a1);
    sub_1800444F8((__int64 *)(a1 + 48));
  }
  v4 = *(void **)(a1 + 72);
  *(_DWORD *)(a1 + 64) = 0;
  CoTaskMemFree(v4);
  *(_QWORD *)(a1 + 72) = 0LL;
  return 0LL;
}
