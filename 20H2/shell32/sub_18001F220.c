/*
 * XREFs of sub_18001F220 @ 0x18001F220
 * Callers:
 *     sub_18001F1D0 @ 0x18001F1D0 (sub_18001F1D0.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18001F220(__int64 a1, IDataObject *a2)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( SHGetItemFromDataObject(a2, DOGIF_TRAVERSE_LINK, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F94A0,
           &stru_1805F66B8,
           &v4) >= 0 )
    {
      v2 = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(
             v4,
             17760256LL,
             L"NoSendTo") < 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
